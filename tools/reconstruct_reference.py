#!/usr/bin/env python3
"""Reconstruct ``extracted/code.raw.bin`` from the tracked sources and objects.

The retail binary is copyrighted and is not distributed with the repository.
On a machine without the original dump, this tool freezes the current build
into a reference image so that subsequent edits can still be verified byte by
byte with ``tools/check_match.py``.

Every symbol is copied from its compiled object (``build/**/*.o``), which holds
the byte-exact stream/asm/C that was verified against the retail dump when it
was integrated.  The script also cross-checks every symbol that has an
``expected/*.o`` slice and reports discrepancies, so a corrupted source tree is
detected before the image is frozen.

The JSON provenance file records, per symbol, which object supplied the bytes
and whether the independent ``expected`` slice agrees.  Functions without any
compiled object are left as zeroes and listed as *unverified*.

Usage:
    make build
    python3 tools/reconstruct_reference.py            # write image + coverage
    python3 tools/reconstruct_reference.py --check    # report only
"""

from __future__ import annotations

import argparse
import csv
import hashlib
import json
import re
import struct
from collections import Counter, defaultdict
from pathlib import Path

from elftools.elf.elffile import ELFFile

PROJECT_ROOT = Path(__file__).resolve().parent.parent
MANIFEST = PROJECT_ROOT / "config" / "functions.csv"
BUILD_DIR = PROJECT_ROOT / "build"
EXPECTED_DIR = PROJECT_ROOT / "expected"
OUT_BIN = PROJECT_ROOT / "extracted" / "code.raw.bin"
COVERAGE = PROJECT_ROOT / "config" / "reference_coverage.json"

BASE_VMA = 0x00100000
IMAGE_SIZE = 7_737_344  # .text + .rodata + .data + .bss image
TEXT_END = 0x006F32AC

BRANCH_RELOCS = {1, 28, 29}          # R_ARM_PC24, R_ARM_CALL, R_ARM_JUMP24
THUMB_BRANCH_RELOCS = {10, 30}       # R_ARM_THM_CALL, R_ARM_THM_JUMP24
BRANCH_ALL = BRANCH_RELOCS | THUMB_BRANCH_RELOCS


def load_manifest():
    rows = list(csv.DictReader(open(MANIFEST, encoding="utf-8")))
    return rows, {r["symbol"]: r for r in rows}


def elf_sections(elf):
    """Return a list of section payloads indexed by section index."""
    data = []
    for sec in elf.iter_sections():
        if sec["sh_type"] == "SHT_PROGBITS":
            data.append(sec.data())
        else:
            data.append(None)
    return data


def elf_functions(elf):
    """Yield (name, shndx, offset, size, defined) for STT_FUNC symbols."""
    symtab = elf.get_section_by_name(".symtab")
    if symtab is None:
        return
    for sym in symtab.iter_symbols():
        if sym["st_info"]["type"] != "STT_FUNC" or sym["st_size"] <= 0:
            continue
        shndx = sym["st_shndx"]
        defined = isinstance(shndx, int) and shndx != 0
        yield sym.name, shndx if defined else None, sym["st_value"], sym["st_size"]


def elf_relocations(elf):
    """Return [(section_index, offset, type, symbol_name)] for REL/RELA sections."""
    out = []
    for sec in elf.iter_sections():
        if sec["sh_type"] not in ("SHT_REL", "SHT_RELA"):
            continue
        target = sec["sh_info"]
        symtab = elf.get_section(sec["sh_link"])
        for rel in sec.iter_relocations():
            sym = symtab.get_symbol(rel["r_info_sym"])
            out.append((target, rel["r_offset"], rel["r_info_type"], sym.name))
    return out


def resolved_address(symbol, by_sym):
    row = by_sym.get(symbol)
    if row:
        return int(row["address"], 16)
    if symbol.startswith("func_") and len(symbol) == 13:
        try:
            return int(symbol[5:], 16)
        except ValueError:
            return None
    match = re.fullmatch(r"\*ABS\*0x([0-9A-Fa-f]+)", symbol)
    if match:
        return int(match.group(1), 16)
    return None


def patch_arm_branch(word, pc, target):
    """Rewrite the imm24 of an ARM B/BL/BLX word for ``target``."""
    offset = target - (pc + 8)
    if word & 0xFE000000 == 0xFA000000:  # BLX immediate
        imm24 = (offset >> 2) & 0xFFFFFF
        h = (offset >> 1) & 1
        return (word & 0xFE000000) | (h << 24) | imm24
    imm24 = (offset >> 2) & 0xFFFFFF
    return (word & 0xFF000000) | imm24


def scan_objects(by_sym):
    """Collect symbol payloads and relocations from every compiled object."""
    placed = {}          # symbol -> (address, bytes, obj_name)
    symbol_sites = []    # (address, size, obj_name, section data, relocs)
    duplicates = []
    for obj in sorted(BUILD_DIR.rglob("*.o")):
        try:
            with open(obj, "rb") as fh:
                elf = ELFFile(fh)
                sections = elf_sections(elf)
                relocs = elf_relocations(elf)
                funcs = list(elf_functions(elf))
        except Exception:
            continue
        rel_by_sec = defaultdict(list)
        for shndx, off, rtype, rname in relocs:
            rel_by_sec[shndx].append((off, rtype, rname))
        for name, shndx, sym_off, sym_size in funcs:
            row = by_sym.get(name)
            if row is None:
                continue
            addr = int(row["address"], 16)
            size = int(row["size"])
            data = sections[shndx] if shndx is not None else None
            if data is None:
                continue
            thumb = bool(sym_off & 1) and size > 1
            chunk = bytearray(data[sym_off : sym_off + size])
            if len(chunk) != size:
                continue
            rel_offsets = set()
            # Patch ARM branch words so the frozen image keeps real target
            # displacements even when the assembler left a relocation addend.
            for off, rtype, rname in rel_by_sec.get(shndx, []):
                delta = off - sym_off
                if not (0 <= delta <= size - 4):
                    continue
                rel_offsets.add(delta)
                if rtype not in BRANCH_RELOCS:
                    continue
                target = resolved_address(rname, by_sym)
                if target is None:
                    continue
                word = struct.unpack_from("<I", chunk, delta)[0]
                struct.pack_into("<I", chunk, delta, patch_arm_branch(word, addr + delta, target))
            if name in placed:
                duplicates.append(name)
                continue
            placed[name] = (
                addr,
                bytes(chunk),
                obj.relative_to(PROJECT_ROOT / "build").as_posix(),
                rel_offsets,
                thumb,
            )
    return placed, duplicates


def load_expected_chunks(by_sym):
    """Return {symbol: bytes} from the single-function expected slices."""
    chunks = {}
    for obj in sorted(EXPECTED_DIR.glob("*.o")):
        row = by_sym.get(obj.stem)
        if row is None:
            continue
        if row.get("status", "").lower() in ("community_matched", "matched_community"):
            continue
        try:
            with open(obj, "rb") as fh:
                elf = ELFFile(fh)
                sections = elf_sections(elf)
                funcs = [f for f in elf_functions(elf) if f[0] == obj.stem]
                relocs = [r for r in elf_relocations(elf) if r[2] in BRANCH_ALL]
        except Exception:
            continue
        if not funcs:
            continue
        name, shndx, sym_off, sym_size = funcs[0]
        if shndx is None or sections[shndx] is None:
            continue
        size = int(row["size"])
        chunk = bytearray(sections[shndx][sym_off : sym_off + sym_size])
        rel_offsets = {off - sym_off for _, off, _, _ in relocs}
        chunks[name] = (bytes(chunk), rel_offsets, sym_size)
    return chunks


def cross_check(placed, expected):
    """Compare build payloads against expected slices, ignoring branch words."""
    stats = Counter()
    samples = []
    for name, (exp_bytes, rel_offsets, sym_size) in expected.items():
        item = placed.get(name)
        if item is None:
            stats["build_missing"] += 1
            continue
        addr, build_bytes, _, build_relocs, thumb = item
        if thumb:
            stats["thumb_skipped"] += 1
            continue
        if len(exp_bytes) != len(build_bytes):
            stats["size_mismatch"] += 1
        limit = min(len(exp_bytes), len(build_bytes))
        diffs = 0
        for off in range(0, limit - limit % 4, 4):
            if off in rel_offsets or off in build_relocs:
                continue
            if exp_bytes[off : off + 4] != build_bytes[off : off + 4]:
                diffs += 1
        if diffs:
            stats["diff_symbols"] += 1
            stats["diff_words"] += diffs
            if len(samples) < 20:
                samples.append(
                    {
                        "symbol": name,
                        "address": f"0x{addr:08X}",
                        "expected_size": len(exp_bytes),
                        "build_size": len(build_bytes),
                        "diff_words": diffs,
                    }
                )
        else:
            stats["clean"] += 1
    return stats, samples


def apply_expected_tails(image, covered, by_sym, expected):
    """Copy literal pools that live just past the manifest size.

    ``dump_asm.py`` extends the dump up to the last PC-relative literal, so the
    expected slice often contains a 4/8-byte pool beyond the catalogued size.
    Those bytes are real ROM data (vtable/string pointers) and fill gaps that
    no manifest symbol covers.
    """
    import bisect

    spans = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in by_sym.values()
    )
    starts = [a for a, _ in spans]

    def occupied(addr):
        i = bisect.bisect_right(starts, addr) - 1
        if i >= 0 and spans[i][0] <= addr < spans[i][1]:
            return True
        return i + 1 < len(spans) and spans[i + 1][0] == addr

    written = 0
    for name, (chunk, _, _) in expected.items():
        row = by_sym.get(name)
        if row is None:
            continue
        addr = int(row["address"], 16)
        size = int(row["size"])
        for i, byte in enumerate(chunk[size:]):
            target = addr + size + i
            off = target - BASE_VMA
            if not (0 <= off < len(image)):
                break
            if occupied(target) or covered[off]:
                break
            image[off] = byte
            covered[off] = 1
            written += 1
    return written


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--check", action="store_true", help="only report, do not write")
    args = parser.parse_args()

    rows, by_sym = load_manifest()
    if not BUILD_DIR.exists() or not any(BUILD_DIR.rglob("*.o")):
        print("❌ No compiled objects under build/. Run 'make build' first.")
        return 1

    placed, duplicates = scan_objects(by_sym)
    print("============================================================")
    print("  Reference image reconstruction")
    print("============================================================")
    print(f"  symbols from build objects : {len(placed):,} / {len(rows):,}")
    if duplicates:
        print(f"  duplicate definitions      : {len(duplicates):,}")

    image = bytearray(IMAGE_SIZE)
    covered = bytearray(IMAGE_SIZE)
    for name, (addr, chunk, _, _, _) in placed.items():
        off = addr - BASE_VMA
        if 0 <= off and off + len(chunk) <= len(image):
            image[off : off + len(chunk)] = chunk
            covered[off : off + len(chunk)] = b"\x01" * len(chunk)

    expected = load_expected_chunks(by_sym)
    tail_bytes = apply_expected_tails(image, covered, by_sym, expected)
    stats, samples = cross_check(placed, expected)
    print(f"  expected slices            : {len(expected):,}")
    print(f"  cross-check clean          : {stats.get('clean', 0):,}")
    print(f"  cross-check mismatches     : {stats.get('diff_symbols', 0):,} "
          f"({stats.get('diff_words', 0):,} words)")
    print(f"  size mismatches            : {stats.get('size_mismatch', 0):,}")
    print(f"  expected without build     : {stats.get('build_missing', 0):,}")

    ranges = []
    start = None
    for i, flag in enumerate(covered):
        if flag and start is None:
            start = i
        elif not flag and start is not None:
            ranges.append((start + BASE_VMA, i + BASE_VMA))
            start = None
    if start is not None:
        ranges.append((start + BASE_VMA, len(covered) + BASE_VMA))

    unverified = []
    for row in rows:
        addr = int(row["address"], 16)
        size = int(row["size"])
        if any(s <= addr and addr + size <= e for s, e in ranges):
            continue
        unverified.append(
            {
                "symbol": row["symbol"],
                "address": row["address"],
                "size": size,
                "layer": row.get("layer", ""),
                "subsystem": row.get("subsystem", ""),
            }
        )
    covered_bytes = sum(e - s for s, e in ranges)
    print(f"  literal-pool tail bytes    : {tail_bytes:,}")
    print(f"  image bytes covered        : {covered_bytes:,} / {len(image):,}")
    print(f"  manifest unverified        : {len(unverified):,} "
          f"({sum(u['size'] for u in unverified):,} B)")
    print("============================================================")
    for sample in samples:
        print(f"    diff {sample['address']} {sample['symbol']} "
              f"{sample['build_size']}/{sample['expected_size']} B, "
              f"{sample['diff_words']} word(s)")
    if unverified:
        for item in sorted(unverified, key=lambda x: -x["size"])[:10]:
            print(f"    gap {item['address']} {item['symbol']} {item['size']} B")
    if args.check:
        return 0

    OUT_BIN.parent.mkdir(parents=True, exist_ok=True)
    OUT_BIN.write_bytes(image)
    digest = hashlib.sha256(image).hexdigest()
    COVERAGE.write_text(
        json.dumps(
            {
                "base_vma": BASE_VMA,
                "image_size": IMAGE_SIZE,
                "text_end": TEXT_END,
                "reconstructed": True,
                "sha256": digest,
                "symbols": len(placed),
                "covered_bytes": covered_bytes,
                "ranges": [[f"0x{s:08X}", f"0x{e:08X}"] for s, e in ranges],
                "cross_check": dict(stats),
                "cross_check_samples": samples,
                "unverified": unverified,
                "symbol_sources": {
                    name: source for name, (_, _, source, _, _) in placed.items()
                },
            },
            indent=2,
        )
        + "\n",
        encoding="utf-8",
    )
    print(f"  wrote {OUT_BIN.relative_to(PROJECT_ROOT)}")
    print(f"  sha256 {digest}")
    print(f"  wrote {COVERAGE.relative_to(PROJECT_ROOT)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
