#!/usr/bin/env python3
"""Guardrail: detect catalog blocks that are still raw byte streams.

A block is considered readable when it contains actual mnemonic instructions,
``.short`` Thumb words, or ``.word`` lines annotated with a mnemonic comment.
Pure data stubs of at most 8 B are allowed.
"""

from __future__ import annotations

import csv
import re
import sys
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
MANIFEST = PROJECT_ROOT / "config" / "functions.csv"
SOURCE_SUFFIXES = (".c", ".cpp")
DIRECTIVES = (
    ".text",
    ".arm",
    ".thumb",
    ".global",
    ".type",
    ".size",
    ".thumb_func",
)
WORD_COMMENT = re.compile(r"@ 0x[0-9A-Fa-f]{8}:")


def load_manifest() -> dict[str, int]:
    result = {}
    with MANIFEST.open("r", encoding="utf-8") as handle:
        for row in csv.DictReader(handle):
            try:
                result[row["symbol"]] = int(row["size"])
            except (KeyError, ValueError):
                continue
    return result


def iter_blocks(text: str):
    lines = text.splitlines(keepends=True)
    index = 0
    while index < len(lines):
        if "__asm__(" not in lines[index]:
            index += 1
            continue
        start = index
        end = index
        while end < len(lines) and '");' not in lines[end]:
            end += 1
        if end >= len(lines):
            return
        end += 1
        yield "".join(lines[start:end])
        index = end


def block_symbols(block: str) -> list[str]:
    return re.findall(r'"\.global ([^\\"]+)\\n"', block)


def classify(block: str, manifest: dict[str, int]) -> tuple[str, str | None]:
    symbols = block_symbols(block)
    if not symbols:
        return "data", None
    symbol = symbols[0]
    size = manifest.get(symbol, 0)
    has_short = bool(re.search(r'"\s*\.short\b', block))
    has_mnemonic_comment = bool(WORD_COMMENT.search(block)) or "/*" in block
    raw_lines = [
        line
        for line in block.splitlines()
        if re.search(r'"\s*\.(word|byte)\b', line)
    ]
    instruction_lines = []
    for line in block.splitlines():
        stripped = line.strip()
        if not stripped.startswith('"'):
            continue
        content = stripped[1:].lstrip()
        if any(content.startswith(directive) for directive in DIRECTIVES):
            continue
        if content.startswith((".word", ".byte", ".short")):
            continue
        if content.startswith(".L_") or content.startswith("$"):
            continue
        if content.startswith(f"{symbol}:"):
            continue
        if content:
            instruction_lines.append(content)

    if has_short or has_mnemonic_comment:
        return "annotated", symbol
    if instruction_lines:
        return "asm", symbol
    if raw_lines and len(raw_lines) <= 1 and size <= 8:
        return "data", symbol
    if raw_lines:
        return "raw", symbol
    return "empty", symbol


def main() -> int:
    manifest = load_manifest()
    stats = {"asm": 0, "annotated": 0, "data": 0, "empty": 0, "raw": 0}
    raw_blocks = []
    files = sorted(
        path
        for suffix in SOURCE_SUFFIXES
        for path in PROJECT_ROOT.joinpath("src").rglob(f"*{suffix}")
    )
    for path in files:
        text = path.read_text(encoding="utf-8", errors="ignore")
        for block in iter_blocks(text):
            kind, symbol = classify(block, manifest)
            stats[kind] += 1
            if kind == "raw":
                raw_blocks.append((str(path.relative_to(PROJECT_ROOT)), symbol))

    print("============================================================")
    print("  Readability Audit — catalog block representation")
    print("============================================================")
    print(f"  asm blocks        : {stats['asm']}")
    print(f"  annotated blocks  : {stats['annotated']}")
    print(f"  data stubs        : {stats['data']}")
    print(f"  empty blocks      : {stats['empty']}")
    print(f"  RAW code blocks   : {stats['raw']}")
    if raw_blocks:
        print("\n❌ Unannotated raw blocks:")
        for path, symbol in raw_blocks[:50]:
            print(f"  - {symbol or '<no symbol>'} in {path}")
        return 1
    print("\n✅ No unannotated raw code blocks found.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
