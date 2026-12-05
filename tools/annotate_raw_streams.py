#!/usr/bin/env python3
"""Add ARM/Thumb mnemonic hints to normalized ``.word`` catalog streams.

The comments are auto-generated from ``code.raw.bin`` and are hints only.
They never change the emitted bytes. By default the largest functions are
annotated first.

Usage:
    python3 tools/annotate_raw_streams.py --top 100
    python3 tools/annotate_raw_streams.py --symbols func_001069E8 func_00106B64
    python3 tools/annotate_raw_streams.py --top 20 --dry-run
"""

from __future__ import annotations

import argparse
import csv
import re
import subprocess
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
MANIFEST = PROJECT_ROOT / "config" / "functions.csv"
RAW_BIN = PROJECT_ROOT / "extracted" / "code.raw.bin"
BASE_VMA = 0x00100000
WORD_RE = re.compile(r"0x([0-9A-Fa-f]{8})")
ADDR_RE = re.compile(r"@ 0x([0-9A-Fa-f]{8})")


def load_manifest() -> list[dict[str, str]]:
    return list(csv.DictReader(MANIFEST.open("r", encoding="utf-8")))


def disassemble(address: int, size: int, thumb: bool) -> dict[int, str]:
    cmd = [
        "python3",
        "tools/dump_asm.py",
        f"0x{address:08X}",
        str(size),
    ]
    if thumb:
        cmd.append("--thumb")
    result = subprocess.run(cmd, cwd=PROJECT_ROOT, capture_output=True, text=True)
    if result.returncode != 0:
        return {}
    mapping: dict[int, str] = {}
    for line in result.stdout.splitlines():
        match = re.match(r"^\s*([0-9A-Fa-f]+):\s+(.*?)\s*$", line)
        if not match:
            continue
        offset = int(match.group(1), 16)
        mnemonic = match.group(2).strip()
        if not mnemonic or mnemonic.startswith((".word", ".byte", ".L_")):
            continue
        mapping[address + offset] = mnemonic
    return mapping


def annotate_file(path: Path, targets: set[str], manifest: dict[str, dict[str, str]]) -> int:
    lines = path.read_text(encoding="utf-8").splitlines(keepends=True)
    output: list[str] = []
    index = 0
    annotated = 0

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

        row = manifest[symbol]
        address = int(row["address"], 16)
        size = int(row["size"])
        thumb = any('".thumb' in line for line in block)
        mnemonics = disassemble(address, size, thumb)

        for line in block:
            if '".word ' not in line:
                output.append(line)
                continue
            address_match = ADDR_RE.search(line)
            if not address_match:
                output.append(line)
                continue
            base = int(address_match.group(1), 16)
            content = line.split("@", 1)[0]
            words = WORD_RE.findall(content)
            hints = []
            for word_index in range(len(words)):
                hint = mnemonics.get(base + word_index * 4)
                if hint:
                    hints.append(hint)
            if not hints:
                output.append(line)
                continue
            prefix = content.rstrip()
            newline = "\n" if line.endswith("\n") else ""
            comment = f"  @ 0x{base:08X}: " + " | ".join(hints)
            output.append(f'{prefix}{comment}\\n"' + newline)
            annotated += 1
        index = end

    if annotated:
        path.write_text("".join(output), encoding="utf-8")
    print(f"{path}: annotated {annotated} .word lines")
    return annotated


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--top", type=int, default=50)
    parser.add_argument("--symbols", nargs="*", default=None)
    parser.add_argument("--dry-run", action="store_true")
    args = parser.parse_args()

    manifest_rows = load_manifest()
    manifest = {row["symbol"]: row for row in manifest_rows}
    if args.symbols:
        targets = set(args.symbols)
    else:
        rows = [
            row
            for row in manifest_rows
            if row["status"].lower() in ("matched", "community_matched")
        ]
        rows.sort(key=lambda row: int(row["size"]), reverse=True)
        targets = {row["symbol"] for row in rows[: args.top]}

    total = 0
    for path in PROJECT_ROOT.joinpath("src").rglob("*.c"):
        text = path.read_text(encoding="utf-8", errors="ignore")
        if not any(f'".global {symbol}\\n"' in text for symbol in targets):
            continue
        if args.dry_run:
            original = text
            changed = annotate_file(path, targets, manifest)
            if changed:
                path.write_text(original, encoding="utf-8")
            total += changed
        else:
            total += annotate_file(path, targets, manifest)
    print(f"Total annotated .word lines: {total}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
