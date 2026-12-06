#!/usr/bin/env python3
"""Group assembly stubs by masked instruction signature.

Two stubs share a cluster when their instruction words match after masking
branch displacements and PC-relative literal offsets.  Cluster members can
usually be converted together: validate one representative with ARMCC and
generate the remaining C files from the same template.

Usage:
  python3 tools/cluster_stubs.py                 # top clusters
  python3 tools/cluster_stubs.py --min 4 --max-size 100
  python3 tools/cluster_stubs.py --size 68 --json
"""

from __future__ import annotations

import argparse
import csv
import json
from collections import defaultdict
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
RAW_BIN = PROJECT_ROOT / "extracted" / "code.raw.bin"
FUNCTIONS_CSV = PROJECT_ROOT / "config" / "functions.csv"
BASE_VMA = 0x00100000


def words(raw: bytes, address: int, size: int) -> list[int]:
    offset = address - BASE_VMA
    return [
        int.from_bytes(raw[offset + i : offset + i + 4], "little")
        for i in range(0, size // 4 * 4, 4)
    ]


def mask_word(word: int) -> int:
    """Erase branch and literal offsets so equivalent shapes collide."""
    # Branch/BL: keep condition and opcode, drop the 24-bit displacement.
    if ((word >> 25) & 7) == 5:
        return word & 0xFF000000
    # PC-relative load/store: drop the 12-bit offset.
    if (
        ((word >> 25) & 7) == 2
        and ((word >> 24) & 1) == 0
        and ((word >> 20) & 0xF) == 0xF
    ):
        return word & 0xFFFFF000
    # movw/movt: drop the immediate.
    if ((word >> 20) & 0xFF) == 0x30:
        return word & 0xFFFFF000
    return word


def has_vfp(ws: list[int]) -> bool:
    return any((w >> 24) in (0xEE, 0xEF) for w in ws)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--min", type=int, default=3, help="minimum members")
    parser.add_argument("--max-size", type=int, default=120, help="maximum stub size")
    parser.add_argument("--size", type=int, default=None, help="only this exact size")
    parser.add_argument("--allow-vfp", action="store_true", help="include VFP stubs")
    parser.add_argument("--limit", type=int, default=40, help="clusters to print")
    parser.add_argument("--json", action="store_true", help="machine-readable output")
    args = parser.parse_args()

    raw = RAW_BIN.read_bytes()
    rows = [
        row
        for row in csv.DictReader(FUNCTIONS_CSV.open("r", encoding="utf-8"))
        if row["status"] == "asm_stub"
    ]

    groups: dict[tuple[int, tuple[int, ...]], list[dict[str, str]]] = defaultdict(list)
    for row in rows:
        size = int(row["size"])
        if args.size is not None and size != args.size:
            continue
        if size > args.max_size:
            continue
        address = int(row["address"], 16)
        ws = words(raw, address, size)
        if not ws:
            continue
        if not args.allow_vfp and has_vfp(ws):
            continue
        groups[(size, tuple(mask_word(w) for w in ws))].append(row)

    clusters = sorted(groups.values(), key=len, reverse=True)
    clusters = [c for c in clusters if len(c) >= args.min]

    if args.json:
        out = []
        for members in clusters:
            members = sorted(members, key=lambda r: int(r["address"], 16))
            out.append(
                {
                    "size": int(members[0]["size"]),
                    "count": len(members),
                    "representative": members[0]["symbol"],
                    "address": members[0]["address"],
                    "members": [r["symbol"] for r in members],
                }
            )
        print(json.dumps(out, indent=1))
        return 0

    print(f"{len(clusters)} clusters (>= {args.min} members)")
    for members in clusters[: args.limit]:
        members = sorted(members, key=lambda r: int(r["address"], 16))
        size = int(members[0]["size"])
        address = int(members[0]["address"], 16)
        ws = words(raw, address, min(size, 64))
        shape = " ".join(f"{mask_word(w):08X}" for w in ws)
        print(
            f"n={len(members):3} size={size:3} "
            f"{members[0]['symbol']:16} {members[0]['address']}  {shape}"
        )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
