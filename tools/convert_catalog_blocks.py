#!/usr/bin/env python3
"""Convert exact catalog `.word` blocks into readable mnemonic asm.

The tool tries each function independently. If the generated asm assembles and
matches the reference bytes (ignoring relocations), the block is rewritten with
mnemonics. Otherwise the original exact block is preserved.

Usage:
    python3 tools/convert_catalog_blocks.py src/engine/engine_catalog_Expanded10.c
"""

from __future__ import annotations

import argparse
import csv
import re
import struct
import subprocess
import tempfile
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
MANIFEST = PROJECT_ROOT / "config" / "functions.csv"
RAW_BIN = PROJECT_ROOT / "extracted" / "code.raw.bin"
BASE_VMA = 0x00100000
COND = r"eq|ne|cs|cc|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al"


def load_manifest() -> dict[str, dict[str, str]]:
    return {
        row["symbol"]: row
        for row in csv.DictReader(MANIFEST.open("r", encoding="utf-8"))
    }


def fix_mnemonic(line: str) -> str:
    match = re.match(r"^(\s*)([a-zA-Z][a-zA-Z0-9.]*)(\s+.*)$", line)
    if not match:
        return line
    indent, mnemonic, rest = match.groups()
    # GNU as wants ldrneb instead of ldrbne, ldmneia instead of ldmiane.
    sized = re.match(r"^(ldr|str)(b|h|sb|sh|bt|t)(" + COND + r")$", mnemonic)
    if sized:
        mnemonic = sized.group(1) + sized.group(3) + sized.group(2)
    multi = re.match(r"^(ldm|stm)(ia|ib|da|db|fd|ed|fa|ea)(" + COND + r")$", mnemonic)
    if multi:
        mnemonic = multi.group(1) + multi.group(3) + multi.group(2)
    flags = re.match(
        r"^(add|sub|and|orr|eor|bic|mul|rsb|adc|sbc|rsc|mla|mov|mvn|umull|smull|umlal|smlal|clz)s("
        + COND
        + r")$",
        mnemonic,
    )
    if flags:
        mnemonic = flags.group(1) + flags.group(2) + "s"
    return indent + mnemonic + rest


def uniquify_labels(body: list[str], symbol: str) -> list[str]:
    labels = {
        match.group(1)
        for line in body
        for match in [re.match(r"^(\.L_[0-9A-Fa-f]+):", line.strip())]
        if match
    }
    if not labels:
        return body
    mapping = {label: f".L_{symbol}_{label[3:]}" for label in labels}
    result = []
    for line in body:
        for old, new in mapping.items():
            line = re.sub(rf"{re.escape(old)}(?![0-9A-Fa-f])", new, line)
        result.append(line)
    return result


def asm_body(address: int, size: int, thumb: bool) -> list[str]:
    cmd = [
        "python3",
        "tools/dump_asm.py",
        f"0x{address:08X}",
        str(size),
        "--plain",
    ]
    if thumb:
        cmd.append("--thumb")
    result = subprocess.run(cmd, cwd=PROJECT_ROOT, capture_output=True, text=True)
    if result.returncode != 0:
        return []
    lines = [line.rstrip() for line in result.stdout.splitlines() if line.strip()]
    if not lines:
        return []
    body = []
    for line in lines[1:]:
        if line.strip().startswith("@"):
            match = re.search(r"0x([0-9A-Fa-f]+)", line)
            if match and "<UNDEFINED>" in line:
                body.append(f"    .word 0x{int(match.group(1), 16):08X}")
            continue
        body.append(fix_mnemonic(line))
    return body


def line_offsets(body: list[str], thumb: bool) -> list[int | None]:
    offsets: list[int | None] = []
    offset = 0
    for line in body:
        stripped = line.strip()
        if stripped.startswith(".L_") or stripped.startswith("$"):
            offsets.append(None)
            continue
        offsets.append(offset)
        if stripped.startswith(".word"):
            offset += 4 * max(1, len(re.findall(r"0x[0-9A-Fa-f]+", stripped)))
        elif stripped.startswith(".byte"):
            offset += len(re.findall(r"0x[0-9A-Fa-f]{2}", stripped))
        elif stripped.startswith(".short"):
            offset += 2 * max(1, len(re.findall(r"0x[0-9A-Fa-f]+", stripped)))
        else:
            offset += 2 if thumb else 4
    return offsets


def reloc_offsets(obj: Path, symbol_offset: int, symbol_size: int) -> set[int]:
    result = set()
    out = subprocess.check_output(
        ["arm-none-eabi-readelf", "-rW", str(obj)], text=True, stderr=subprocess.DEVNULL
    )
    section = ".text"
    for line in out.splitlines():
        match = re.search(r"Relocation section '([^']+)'", line)
        if match:
            section = match.group(1)
            if section.startswith(".rela"):
                section = section[5:]
            elif section.startswith(".rel"):
                section = section[4:]
            continue
        parts = line.split()
        if section != ".text" or len(parts) < 5 or "R_ARM_" not in parts[2]:
            continue
        try:
            offset = int(parts[0], 16)
        except ValueError:
            continue
        if not (symbol_offset <= offset < symbol_offset + symbol_size):
            continue
        local = offset - symbol_offset
        if parts[2] == "R_ARM_ABS32":
            result.update(range(local, local + 4))
        elif parts[2] in ("R_ARM_CALL", "R_ARM_JUMP24", "R_ARM_THM_CALL"):
            result.update(range(local, local + 4))
    return result


def try_asm(
    symbol: str,
    address: int,
    size: int,
    thumb: bool,
    raw: bytes,
) -> tuple[list[str] | None, str]:
    body = asm_body(address, size, thumb)
    if not body:
        return None, "no-disassembly"
    if any(line.strip().startswith((".byte", ".short")) for line in body):
        # Keep exact byte streams for non-word-aligned data.
        return None, "byte-data"

    for attempt in range(2):
        source = [
            ".text",
            ".thumb" if thumb else ".arm",
            f".global {symbol}",
            f".type {symbol}, %function",
            f"{symbol}:",
        ]
        source.extend(body)
        source.append(f".size {symbol}, . - {symbol}")
        with tempfile.NamedTemporaryFile(
            "w", suffix=".s", delete=False, dir="/tmp/opencode"
        ) as handle:
            handle.write("\n".join(source) + "\n")
            temp_s = Path(handle.name)
        try:
            assembled = subprocess.run(
                [
                    "arm-none-eabi-as",
                    "-mcpu=mpcore",
                    "-mfpu=vfpv2",
                    str(temp_s),
                    "-o",
                    str(temp_s.with_suffix(".o")),
                ],
                capture_output=True,
                text=True,
            )
            if assembled.returncode != 0:
                return None, "assembler-error"
            obj = temp_s.with_suffix(".o")
            out = subprocess.check_output(
                ["arm-none-eabi-readelf", "-sW", str(obj)], text=True
            )
            sym_offset = sym_size = None
            for line in out.splitlines():
                parts = line.split()
                if len(parts) >= 8 and parts[7] == symbol:
                    sym_offset = int(parts[1], 16)
                    sym_size = int(parts[2])
                    break
            if sym_offset is None:
                return None, "missing-symbol"
            text = subprocess.check_output(
                [
                    "arm-none-eabi-objcopy",
                    "-O",
                    "binary",
                    "--only-section=.text",
                    str(obj),
                    "/dev/stdout",
                ],
                stderr=subprocess.DEVNULL,
            )
            actual = text[sym_offset : sym_offset + size]
            expected = raw
            if len(actual) != size:
                return None, "size-mismatch"
            ignored = reloc_offsets(obj, sym_offset, size)
            diffs = [
                index
                for index in range(size)
                if index not in ignored and actual[index] != expected[index]
            ]
            if not diffs:
                return body, "ok"
            # Patch nop -> mov r0, r0 when that is the only discrepancy.
            offsets = line_offsets(body, thumb)
            changed = False
            for index, line in enumerate(body):
                local = offsets[index]
                if local is None or "nop" not in line:
                    continue
                if local + 4 <= size and expected[local : local + 4] == b"\x00\x00\xa0\xe1":
                    body[index] = line.replace("nop", "mov r0, r0")
                    changed = True
            if not changed:
                return None, "byte-mismatch"
        finally:
            temp_s.unlink(missing_ok=True)
            temp_s.with_suffix(".o").unlink(missing_ok=True)
    return None, "byte-mismatch"



def assemble_body(body: list[str], symbol: str, thumb: bool = False):
    source = [
        ".text",
        ".thumb" if thumb else ".arm",
        f".global {symbol}",
        f".type {symbol}, %function",
        f"{symbol}:",
    ] + body + [f".size {symbol}, . - {symbol}"]
    with tempfile.NamedTemporaryFile(
        "w", suffix=".s", delete=False, dir="/tmp/opencode"
    ) as handle:
        handle.write("\n".join(source) + "\n")
        source_path = Path(handle.name)
    object_path = source_path.with_suffix(".o")
    result = subprocess.run(
        [
            "arm-none-eabi-as",
            "-mcpu=mpcore",
            "-mfpu=vfpv2",
            str(source_path),
            "-o",
            str(object_path),
        ],
        capture_output=True,
        text=True,
    )
    return source_path, object_path, result


def actual_symbol_bytes(obj: Path, symbol: str, size: int):
    out = subprocess.check_output(
        ["arm-none-eabi-readelf", "-sW", str(obj)], text=True
    )
    offset = None
    for line in out.splitlines():
        parts = line.split()
        if len(parts) >= 8 and parts[7] == symbol:
            offset = int(parts[1], 16)
            break
    if offset is None:
        return None, None
    text = subprocess.check_output(
        [
            "arm-none-eabi-objcopy",
            "-O",
            "binary",
            "--only-section=.text",
            str(obj),
            "/dev/stdout",
        ],
        stderr=subprocess.DEVNULL,
    )
    return text[offset : offset + size], offset


def try_partial(symbol: str, address: int, size: int, expected: bytes):
    body = asm_body(address, size, False)
    if not body:
        return None, "no-disassembly"
    offsets = line_offsets(body, False)
    for attempt in range(200):
        source_path, object_path, assembled = assemble_body(body, symbol)
        try:
            if assembled.returncode != 0:
                error_lines = []
                for line in assembled.stderr.splitlines():
                    match = re.search(r"\.s:(\d+):", line)
                    if match:
                        error_lines.append(int(match.group(1)))
                changed = False
                for line_number in error_lines:
                    index = line_number - 6
                    if 0 <= index < len(body):
                        offset = offsets[index]
                        if (
                            offset is not None
                            and offset + 4 <= size
                            and not body[index].strip().startswith(
                                (".word", ".byte", ".short")
                            )
                        ):
                            word = int.from_bytes(
                                expected[offset : offset + 4], "little"
                            )
                            body[index] = f"    .word 0x{word:08X}"
                            changed = True
                if not changed:
                    return None, "assembler-error"
                continue

            actual, obj_offset = actual_symbol_bytes(object_path, symbol, size)
            if actual is None or len(actual) != size:
                return None, "size-mismatch"
            ignored = reloc_offsets(object_path, obj_offset, size)
            diffs = [
                i
                for i in range(size)
                if i not in ignored and actual[i] != expected[i]
            ]
            if not diffs:
                return body, "ok"
            changed = False
            for offset in sorted({i - (i % 4) for i in diffs}):
                index = next(
                    (j for j, line_offset in enumerate(offsets) if line_offset == offset),
                    None,
                )
                if index is None:
                    continue
                if body[index].strip().startswith((".word", ".byte", ".short")):
                    continue
                word = int.from_bytes(expected[offset : offset + 4], "little")
                body[index] = f"    .word 0x{word:08X}"
                changed = True
            if not changed:
                return None, "byte-mismatch"
        finally:
            source_path.unlink(missing_ok=True)
            object_path.unlink(missing_ok=True)
    return None, "limit"


def convert_file(path: Path, targets: set[str], manifest: dict[str, dict[str, str]]) -> tuple[int, int]:
    raw_bin = RAW_BIN.read_bytes()
    lines = path.read_text(encoding="utf-8").splitlines(keepends=True)
    output: list[str] = []
    index = 0
    converted = 0
    kept = 0

    while index < len(lines):
        if "__asm__(" not in lines[index]:
            output.append(lines[index])
            index += 1
            continue
        start = index
        end = index
        while end < len(lines) and '");' not in lines[end]:
            end += 1
        if end >= len(lines):
            output.append(lines[index])
            index += 1
            continue
        end += 1
        block = lines[start:end]
        if sum(1 for line in block if '".global ' in line) > 1:
            output.extend(block)
            index = end
            continue
        symbol = None
        for line in block:
            match = re.search(r'"\.global ([^\\"]+)\\n"', line)
            if match:
                symbol = match.group(1)
                break
        if symbol not in targets or symbol not in manifest:
            output.extend(block)
            index = end
            continue

        if not any('".word' in line or '".byte' in line for line in block):
            output.extend(block)
            index = end
            continue
        row = manifest[symbol]
        address = int(row["address"], 16)
        size = int(row["size"])
        if size < 4 or size % 4 != 0:
            output.extend(block)
            kept += 1
            index = end
            continue

        thumb = any('".thumb' in line for line in block)
        if thumb:
            output.extend(block)
            kept += 1
            index = end
            continue

        expected = raw_bin[address - BASE_VMA : address - BASE_VMA + size]
        body, reason = try_asm(symbol, address, size, thumb, expected)
        if body is None and not thumb:
            body, reason = try_partial(symbol, address, size, expected)
        if body is None:
            output.extend(block)
            kept += 1
            index = end
            continue
        body = uniquify_labels(body, symbol)

        output.append("__asm__(\n")
        output.append('    ".text\\n"\n')
        output.append('    ".arm\\n"\n')
        output.append(f'    ".global {symbol}\\n"\n')
        output.append(f'    ".type {symbol}, %function\\n"\n')
        output.append(f'    "{symbol}:\\n"\n')
        for line in body:
            escaped = line.replace("\\", "\\\\").replace('"', '\\"')
            output.append(f'    "{escaped}\\n"\n')
        output.append(f'    ".size {symbol}, . - {symbol}\\n");\n')
        converted += 1
        index = end

    path.write_text("".join(output), encoding="utf-8")
    return converted, kept


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("files", nargs="+")
    parser.add_argument("--layer", default="engine")
    parser.add_argument(
        "--subsystems",
        default="core",
        help="comma-separated subsystem list (default: core)",
    )
    args = parser.parse_args()

    manifest = load_manifest()
    subsystems = {item.strip() for item in args.subsystems.split(",") if item.strip()}
    for file_name in args.files:
        path = Path(file_name)
        if not path.is_absolute():
            path = PROJECT_ROOT / path
        text = path.read_text(encoding="utf-8", errors="ignore")
        targets = set(re.findall(r'"\.global (func_[0-9A-Fa-f]{8})\\n"', text))
        targets = {
            symbol
            for symbol in targets
            if symbol in manifest
            and manifest[symbol]["layer"] == args.layer
            and manifest[symbol]["subsystem"] in subsystems
        }
        converted, kept = convert_file(path, targets, manifest)
        print(f"{path.name}: converted={converted} kept={kept}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
