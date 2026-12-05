#!/usr/bin/env python3
"""Audit overlapping ranges in the canonical function manifest.

Writes ``config/catalog_overlaps.csv`` with every overlapping pair and prints a
short summary, including unique byte coverage versus the naive sum of sizes.
"""

from __future__ import annotations

import csv
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
MANIFEST = PROJECT_ROOT / "config" / "functions.csv"
OUTPUT = PROJECT_ROOT / "config" / "catalog_overlaps.csv"


def load_entries():
    entries = []
    with MANIFEST.open("r", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                size = int(row["size"])
            except (KeyError, ValueError):
                continue
            if size <= 0:
                continue
            start = int(row["address"], 16)
            entries.append(
                {
                    "address": row["address"],
                    "symbol": row["symbol"],
                    "size": size,
                    "start": start,
                    "end": start + size,
                    "status": row.get("status", ""),
                }
            )
    entries.sort(key=lambda item: (item["start"], item["end"], item["symbol"]))
    return entries


def union_size(entries):
    total = 0
    current_start = None
    current_end = None
    for entry in entries:
        if current_start is None:
            current_start, current_end = entry["start"], entry["end"]
        elif entry["start"] > current_end:
            total += current_end - current_start
            current_start, current_end = entry["start"], entry["end"]
        elif entry["end"] > current_end:
            current_end = entry["end"]
    if current_start is not None:
        total += current_end - current_start
    return total


def main() -> int:
    entries = load_entries()
    pairs = []
    active = []
    for entry in entries:
        active = [other for other in active if other["end"] > entry["start"]]
        for other in active:
            overlap = min(entry["end"], other["end"]) - max(entry["start"], other["start"])
            if overlap <= 0:
                continue
            if other["start"] <= entry["start"] and other["end"] >= entry["end"]:
                relation = "contains"
            elif entry["start"] <= other["start"] and entry["end"] >= other["end"]:
                relation = "contained_by"
            else:
                relation = "partial"
            pairs.append((other, entry, overlap, relation))
        active.append(entry)

    pairs.sort(key=lambda item: (item[0]["start"], item[1]["start"], item[0]["symbol"]))
    OUTPUT.parent.mkdir(parents=True, exist_ok=True)
    with OUTPUT.open("w", encoding="utf-8", newline="") as handle:
        writer = csv.writer(handle, lineterminator="\n")
        writer.writerow(
            [
                "address_a",
                "symbol_a",
                "size_a",
                "address_b",
                "symbol_b",
                "size_b",
                "overlap_bytes",
                "relation",
            ]
        )
        for first, second, overlap, relation in pairs:
            writer.writerow(
                [
                    first["address"],
                    first["symbol"],
                    first["size"],
                    second["address"],
                    second["symbol"],
                    second["size"],
                    overlap,
                    relation,
                ]
            )

    naive_sum = sum(entry["size"] for entry in entries)
    unique = union_size(entries)
    pairwise_overlap = sum(item[2] for item in pairs)
    print(f"Catalog entries: {len(entries)}")
    print(f"Overlapping pairs: {len(pairs)}")
    print(f"Naive sum: {naive_sum:,} B")
    print(f"Unique union: {unique:,} B")
    print(f"Deduplicated bytes: {naive_sum - unique:,} B")
    print(f"Pairwise overlap sum: {pairwise_overlap:,} B")
    print(f"Report: {OUTPUT}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
