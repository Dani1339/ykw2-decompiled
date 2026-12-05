#!/usr/bin/env python3
"""Regenerate expected objects for specific manifest symbols.

Useful after retrimming a raw catalog stream without running the full
``make progress`` pipeline.

Usage:
    python3 tools/regenerate_expected_symbols.py func_00280D80 func_0017CBA4
"""

from __future__ import annotations

import csv
import subprocess
import sys
import tempfile
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
MANIFEST = PROJECT_ROOT / "config" / "functions.csv"
RAW_BIN = PROJECT_ROOT / "extracted" / "code.raw.bin"
EXPECTED_DIR = PROJECT_ROOT / "expected"
BASE_VMA = 0x00100000


def main() -> int:
    if len(sys.argv) < 2:
        print("usage: regenerate_expected_symbols.py SYMBOL [SYMBOL ...]", file=sys.stderr)
        return 2

    manifest = {
        row["symbol"]: row for row in csv.DictReader(MANIFEST.open("r", encoding="utf-8"))
    }
    raw = RAW_BIN.read_bytes()
    EXPECTED_DIR.mkdir(parents=True, exist_ok=True)

    for symbol in sys.argv[1:]:
        row = manifest.get(symbol)
        if row is None:
            print(f"  ❌ {symbol}: not in manifest", file=sys.stderr)
            return 1
        address = int(row["address"], 16)
        size = int(row["size"])
        data = raw[address - BASE_VMA : address - BASE_VMA + size]
        if len(data) != size:
            print(f"  ❌ {symbol}: short read", file=sys.stderr)
            return 1

        lines = [
            ".arm",
            '.section .text, "ax", %progbits',
            f".global {symbol}",
            f".type {symbol}, %function",
            f"{symbol}:",
        ]
        for offset in range(0, len(data), 16):
            chunk = data[offset : offset + 16]
            values = ", ".join(f"0x{byte:02x}" for byte in chunk)
            lines.append(f"    .byte {values}")
        lines.append(f".size {symbol}, . - {symbol}")
        source = "\n".join(lines) + "\n"

        with tempfile.NamedTemporaryFile("w", suffix=".s", delete=False) as handle:
            handle.write(source)
            temp_path = Path(handle.name)
        try:
            output = EXPECTED_DIR / f"{symbol}.o"
            result = subprocess.run(
                [
                    "arm-none-eabi-as",
                    "-mcpu=mpcore",
                    "-mfpu=vfpv2",
                    str(temp_path),
                    "-o",
                    str(output),
                ],
                capture_output=True,
                text=True,
            )
            if result.returncode != 0:
                print(f"  ❌ {symbol}: {result.stderr.strip()}", file=sys.stderr)
                return 1
            print(f"  ✓ expected/{symbol}.o ({size} B)")
        finally:
            temp_path.unlink(missing_ok=True)

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
