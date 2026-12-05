#!/usr/bin/env python3
"""
tools/audit_manifest_gaps.py — Finds likely uncatalogued ARM functions in
the gaps between manifest entries.

The manifest (`config/functions.csv`) does not cover every byte of `.text`:
literal pools, alignment padding and some functions live in the gaps. This
tool scans each gap for common ARM prologues and writes a CSV report so the
candidates can be reviewed and, if confirmed, added to the manifest.
"""

import argparse
import csv
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
MANIFEST = PROJECT_ROOT / "config" / "functions.csv"
RAW = PROJECT_ROOT / "extracted" / "code.raw.bin"
DEFAULT_OUTPUT = PROJECT_ROOT / "build" / "manifest_gaps.csv"

BASE = 0x00100000
TEXT_START = 0x00100000
TEXT_END = 0x006F32AC


def load_manifest():
    rows = []
    with open(MANIFEST, "r", encoding="utf-8") as f:
        for row in csv.DictReader(f):
            try:
                addr = int(row["address"], 16)
                size = int(row["size"])
            except (KeyError, ValueError):
                continue
            rows.append((addr, size, row["symbol"].strip()))
    rows.sort()
    return rows


def manifest_gaps(rows):
    gaps = []
    prev = TEXT_START
    prev_sym = "<start>"
    for addr, size, sym in rows:
        if addr > prev:
            gaps.append((prev, addr, addr - prev, prev_sym, sym))
        prev = max(prev, addr + size)
        prev_sym = sym
    if prev < TEXT_END:
        gaps.append((prev, TEXT_END, TEXT_END - prev, prev_sym, "<end>"))
    return gaps


def prologue_kind(word):
    if (word & 0xFFFF4000) == 0xE92D4000:
        return "push_lr"
    if (word & 0xFFFF0000) == 0xE92D0000:
        return "push"
    if (word & 0xFFFFF000) == 0xE24DD000:
        return "sub_sp"
    if word == 0xE52DE004:
        return "str_lr"
    return None


def scan_gap(raw, start, end):
    candidates = []
    addr = (start + 3) & ~3
    while addr + 4 <= end:
        off = addr - BASE
        word = int.from_bytes(raw[off : off + 4], "little")
        kind = prologue_kind(word)
        if kind:
            words = []
            for i in range(4):
                w = int.from_bytes(raw[off + i * 4 : off + i * 4 + 4], "little")
                words.append(f"{w:08x}")
            candidates.append((addr, kind, " ".join(words)))
            addr += 16
            continue
        addr += 4
    return candidates


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--output", default=str(DEFAULT_OUTPUT))
    parser.add_argument("--min-gap", type=int, default=32,
                        help="minimum gap size to inspect (default: 32)")
    parser.add_argument("--limit", type=int, default=40,
                        help="number of candidates to print (default: 40)")
    args = parser.parse_args()

    rows = load_manifest()
    gaps = [g for g in manifest_gaps(rows) if g[2] >= args.min_gap]
    raw = RAW.read_bytes()

    report = []
    for start, end, size, prev_sym, next_sym in gaps:
        for addr, kind, words in scan_gap(raw, start, end):
            report.append({
                "address": f"0x{addr:08X}",
                "gap_start": f"0x{start:08X}",
                "gap_size": size,
                "pattern": kind,
                "words": words,
                "previous_symbol": prev_sym,
                "next_symbol": next_sym,
            })

    out = Path(args.output)
    out.parent.mkdir(parents=True, exist_ok=True)
    with open(out, "w", newline="", encoding="utf-8") as f:
        writer = csv.DictWriter(f, fieldnames=list(report[0].keys()) if report else
                                ["address", "gap_start", "gap_size", "pattern",
                                 "words", "previous_symbol", "next_symbol"])
        writer.writeheader()
        writer.writerows(report)

    print("============================================================")
    print("  Manifest gap audit — likely uncatalogued ARM functions")
    print("============================================================")
    print(f"  gaps inspected (>= {args.min_gap} B) : {len(gaps)}")
    print(f"  candidates found                : {len(report)}")
    print(f"  report                          : {out}")
    if report:
        print("\n  Largest candidates:")
        for row in sorted(report, key=lambda r: -r["gap_size"])[: args.limit]:
            print(f"    {row['address']}  gap {row['gap_size']:6d} B  "
                  f"{row['pattern']:7s}  {row['words']}  "
                  f"[{row['previous_symbol']} .. {row['next_symbol']}]")


if __name__ == "__main__":
    main()
