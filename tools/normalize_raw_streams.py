#!/usr/bin/env python3
"""Normalize raw catalog streams from ``.byte`` runs to ``.word`` words.

The conversion is purely representational: the exact bytes, symbol sizes and
section layout are preserved. Address comments make the generated streams much
easier to inspect.

Usage:
    python3 tools/normalize_raw_streams.py src/ctr/ctr_catalog_Expanded9.c
    python3 tools/normalize_raw_streams.py --dry-run src/ctr/ctr_catalog_Expanded9.c
"""

from __future__ import annotations

import argparse
import csv
import re
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
MANIFEST = PROJECT_ROOT / "config" / "functions.csv"
BYTE_RE = re.compile(r"0x([0-9A-Fa-f]{2})")


def load_addresses() -> dict[str, str]:
    result = {}
    with MANIFEST.open("r", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            result[row["symbol"]] = row["address"]
    return result


def format_words(values: list[int], address: int | None, comments: bool) -> str:
    body = ", ".join(f"0x{value:08X}" for value in values)
    suffix = f"  @ 0x{address:08X}" if comments and address is not None else ""
    return f'    ".word {body}{suffix}\\n"\n'


def format_bytes(values: list[int], address: int | None, comments: bool) -> str:
    body = ", ".join(f"0x{value:02X}" for value in values)
    suffix = f"  @ 0x{address:08X}" if comments and address is not None else ""
    return f'    ".byte {body}{suffix}\\n"\n'


def normalize_file(path: Path, addresses: dict[str, str], comments: bool) -> int:
    lines = path.read_text(encoding="utf-8").splitlines(keepends=True)
    output: list[str] = []
    index = 0
    changed = 0


    while index < len(lines):
        line = lines[index]
        if "__asm__(" not in line:
            output.append(line)
            index += 1
            continue

        block_start = index
        block_end = index
        while block_end < len(lines) and '");' not in lines[block_end]:
            block_end += 1
        if block_end >= len(lines):
            output.append(line)
            index += 1
            continue
        block_end += 1
        block = lines[block_start:block_end]

        symbol = None
        start_address = None
        for block_line in block:
            match = re.search(r'"\.global ([^\\"]+)\\n"', block_line)
            if match:
                symbol = match.group(1)
                address_text = addresses.get(symbol)
                if address_text:
                    start_address = int(address_text, 16)
                break

        if symbol is None or start_address is None or not any(
            '".byte ' in block_line for block_line in block
        ):
            output.extend(block)
            index = block_end
            continue

        offset = 0
        normalized: list[str] = []
        byte_run: list[int] = []

        def flush_bytes() -> None:
            nonlocal offset
            while byte_run:
                chunk = byte_run[:16]
                del byte_run[:16]
                word_bytes = len(chunk) - (len(chunk) % 4)
                if word_bytes:
                    words = [
                        chunk[i]
                        | (chunk[i + 1] << 8)
                        | (chunk[i + 2] << 16)
                        | (chunk[i + 3] << 24)
                        for i in range(0, word_bytes, 4)
                    ]
                    normalized.append(
                        format_words(words, start_address + offset, comments)
                    )
                    offset += word_bytes
                remainder = chunk[word_bytes:]
                if remainder:
                    normalized.append(
                        format_bytes(remainder, start_address + offset, comments)
                    )
                    offset += len(remainder)

        for block_line in block:
            content = block_line.split("@", 1)[0]
            if '".byte ' in block_line:
                byte_run.extend(
                    int(value, 16) for value in BYTE_RE.findall(content)
                )
                changed += 1
            elif '".word ' in block_line:
                flush_bytes()
                normalized.append(block_line)
                word_count = len(re.findall(r"0x[0-9A-Fa-f]+", content)) or 1
                offset += 4 * word_count
            else:
                flush_bytes()
                normalized.append(block_line)
        flush_bytes()
        output.extend(normalized)
        index = block_end

    if changed:
        path.write_text("".join(output), encoding="utf-8")
    print(f"{path}: converted {changed} .byte lines")
    return changed


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("files", nargs="+")
    parser.add_argument("--dry-run", action="store_true")
    parser.add_argument("--no-address-comments", action="store_true")
    args = parser.parse_args()

    addresses = load_addresses()
    total = 0
    for file_name in args.files:
        path = Path(file_name)
        if not path.is_absolute():
            path = PROJECT_ROOT / path
        if args.dry_run:
            original = path.read_text(encoding="utf-8")
            changed = normalize_file(path, addresses, not args.no_address_comments)
            if changed:
                # normalize_file already wrote; restore for dry-run.
                path.write_text(original, encoding="utf-8")
            total += changed
        else:
            total += normalize_file(path, addresses, not args.no_address_comments)
    print(f"Total .byte lines converted: {total}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
