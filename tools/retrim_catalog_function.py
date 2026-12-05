#!/usr/bin/env python3
"""Retrim a raw catalog stream to a new size.

This is intended for correcting analyzer-derived boundaries in the
``*_catalog_Expanded*.c`` units and ``*_Remaining.c``. It updates both the
manifest size and the exact byte stream in the containing C file.

Usage:
    python3 tools/retrim_catalog_function.py func_00280D80 144
"""

from __future__ import annotations

import argparse
import csv
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
MANIFEST = PROJECT_ROOT / "config" / "functions.csv"
RAW_BIN = PROJECT_ROOT / "extracted" / "code.raw.bin"
BASE_VMA = 0x00100000


def find_source(symbol: str) -> Path:
    needle = f'".global {symbol}\\n"'
    for path in PROJECT_ROOT.joinpath("src").rglob("*.c"):
        try:
            if needle in path.read_text(encoding="utf-8", errors="ignore"):
                return path
        except OSError:
            continue
    raise SystemExit(f"no source stream found for {symbol}")


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("symbol")
    parser.add_argument("new_size", type=int)
    args = parser.parse_args()

    manifest_rows = list(csv.DictReader(MANIFEST.open("r", encoding="utf-8")))
    row = next((item for item in manifest_rows if item["symbol"] == args.symbol), None)
    if row is None:
        raise SystemExit(f"{args.symbol} not found in manifest")

    address = int(row["address"], 16)
    if args.new_size <= 0:
        raise SystemExit("new size must be positive")

    raw = RAW_BIN.read_bytes()
    offset = address - BASE_VMA
    data = raw[offset : offset + args.new_size]
    if len(data) != args.new_size:
        raise SystemExit("new size goes past end of reference binary")

    source = find_source(args.symbol)
    lines = source.read_text(encoding="utf-8").splitlines(keepends=True)
    global_line = next(
        index for index, line in enumerate(lines) if f'".global {args.symbol}\\n"' in line
    )
    asm_line = next(
        index for index in range(global_line, -1, -1) if "__asm__(" in lines[index]
    )
    start_line = asm_line
    if asm_line > 0 and lines[asm_line - 1].lstrip().startswith("/*"):
        start_line = asm_line - 1
    end_line = next(
        index
        for index in range(global_line, len(lines))
        if f'".size {args.symbol}, . - {args.symbol}\\n");' in lines[index]
    )

    block = [
        f"/* {row['address']} — {row['description']} (size {args.new_size} B) */\n",
        "__asm__(\n",
        '    ".text\\n"\n',
        '    ".arm\\n"\n',
        f'    ".global {args.symbol}\\n"\n',
        f'    ".type {args.symbol}, %function\\n"\n',
        f'    "{args.symbol}:\\n"\n',
    ]
    for chunk_start in range(0, len(data), 16):
        chunk = data[chunk_start : chunk_start + 16]
        values = ", ".join(f"0x{byte:02X}" for byte in chunk)
        block.append(f'    ".byte {values}\\n"\n')
    block.append(f'    ".size {args.symbol}, . - {args.symbol}\\n");\n')
    lines[start_line : end_line + 1] = block
    source.write_text("".join(lines), encoding="utf-8")

    manifest_bytes = MANIFEST.read_bytes().splitlines(keepends=True)
    updated = 0
    for index, line in enumerate(manifest_bytes):
        newline = b"\r\n" if line.endswith(b"\r\n") else b"\n"
        raw_line = line[: -len(newline)] if line.endswith(newline) else line
        parts = raw_line.decode("ascii").split(",", 7)
        if len(parts) == 8 and parts[1] == args.symbol:
            parts[2] = str(args.new_size)
            manifest_bytes[index] = ",".join(parts).encode("ascii") + newline
            updated += 1
            break
    if updated != 1:
        raise SystemExit("manifest row was not updated exactly once")
    MANIFEST.write_bytes(b"".join(manifest_bytes))

    print(
        f"Retrimmed {args.symbol} @ {row['address']} to {args.new_size} B "
        f"in {source.relative_to(PROJECT_ROOT)}"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
