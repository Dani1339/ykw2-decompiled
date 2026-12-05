#!/usr/bin/env python3
"""Convert exact Thumb catalog blocks into ``.inst.n``/``.inst.w`` asm.

This preserves the exact instruction words while adding the disassembled
mnemonic as a comment. It is used for the remaining Thumb entries whose GNU as
syntax would otherwise encode different aliases.

Usage:
    python3 tools/convert_thumb_blocks.py src/ctr/crt/crt_Remaining.c
"""

from __future__ import annotations

import argparse
import csv
import re
import subprocess
import tempfile
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
MANIFEST = PROJECT_ROOT / "config" / "functions.csv"
RAW_BIN = PROJECT_ROOT / "extracted" / "code.raw.bin"
BASE_VMA = 0x00100000


def load_manifest() -> dict[str, dict[str, str]]:
    return {
        row["symbol"]: row
        for row in csv.DictReader(MANIFEST.open("r", encoding="utf-8"))
    }


def thumb_lines(address: int, size: int) -> list[str]:
    raw = RAW_BIN.read_bytes()
    data = raw[address - BASE_VMA : address - BASE_VMA + size]
    with tempfile.NamedTemporaryFile(
        "wb", suffix=".bin", delete=False, dir="/tmp/opencode"
    ) as handle:
        handle.write(data)
        path = Path(handle.name)
    try:
        result = subprocess.run(
            [
                "arm-none-eabi-objdump",
                "-D",
                "-b",
                "binary",
                "-m",
                "arm",
                "-M",
                "force-thumb",
                f"--adjust-vma=0x{address:08X}",
                str(path),
            ],
            capture_output=True,
            text=True,
        )
        if result.returncode != 0:
            return []
        parsed = []
        consumed = 0
        for line in result.stdout.splitlines():
            match = re.match(r"^\s*([0-9A-Fa-f]+):\s+(.*)$", line)
            if not match:
                continue
            offset = int(match.group(1), 16) - address
            tokens = match.group(2).split()
            hex_tokens = []
            while tokens and re.fullmatch(r"[0-9A-Fa-f]{4,8}", tokens[0]):
                hex_tokens.append(tokens.pop(0))
            if not hex_tokens:
                continue
            length = sum(len(token) for token in hex_tokens) // 2
            if length not in (2, 4):
                continue
            mnemonic = " ".join(tokens).split("@", 1)[0].strip()
            value = int.from_bytes(data[offset : offset + length], "little")
            directive = (
                f".short 0x{value:04X}" if length == 2 else f".word 0x{value:08X}"
            )
            parsed.append((offset, length, directive, mnemonic))
            consumed = max(consumed, offset + length)
        lines = []
        for offset, length, directive, mnemonic in parsed:
            comment = f"  /* {mnemonic} */" if mnemonic else ""
            lines.append(f'    "{directive}\\n"{comment}')
        if consumed < size:
            remaining = data[consumed:]
            values = ", ".join(f"0x{byte:02X}" for byte in remaining)
            lines.append(f'    ".byte {values}\\n"  /* trailing data */')
        return lines
    finally:
        path.unlink(missing_ok=True)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("files", nargs="+")
    parser.add_argument("--layer", default="ctr")
    parser.add_argument("--subsystems", default="")
    parser.add_argument("--symbols", nargs="*", default=None)
    args = parser.parse_args()

    manifest = load_manifest()
    subsystems = {item.strip() for item in args.subsystems.split(",") if item.strip()}
    for file_name in args.files:
        path = Path(file_name)
        if not path.is_absolute():
            path = PROJECT_ROOT / path
        text = path.read_text(encoding="utf-8")
        lines = text.splitlines(keepends=True)
        output = []
        index = 0
        converted = 0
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
            if symbol not in manifest:
                output.extend(block)
                index = end
                continue
            if args.symbols is not None and symbol not in args.symbols:
                output.extend(block)
                index = end
                continue
            row = manifest[symbol]
            if row["layer"] != args.layer:
                output.extend(block)
                index = end
                continue
            if subsystems and row["subsystem"] not in subsystems:
                output.extend(block)
                index = end
                continue
            if not any('".word' in line or '".byte' in line for line in block):
                output.extend(block)
                index = end
                continue
            size = int(row["size"])
            if size % 4 == 0 and args.symbols is None:
                output.extend(block)
                index = end
                continue
            body = thumb_lines(int(row["address"], 16), size)
            if not body:
                output.extend(block)
                index = end
                continue
            output.append("__asm__(\n")
            output.append('    ".text\\n"\n')
            output.append('    ".arm\\n"\n')
            output.append(f'    ".global {symbol}\\n"\n')
            output.append(f'    ".type {symbol}, %function\\n"\n')
            output.append(f'    "{symbol}:\\n"\n')
            output.extend(line + "\n" for line in body)
            output.append(f'    ".size {symbol}, . - {symbol}\\n");\n')
            converted += 1
            index = end
        path.write_text("".join(output), encoding="utf-8")
        print(f"{path.name}: thumb-converted={converted}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
