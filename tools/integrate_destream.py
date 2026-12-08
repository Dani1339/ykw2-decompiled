#!/usr/bin/env python3
"""Integrate verified de-streaming candidates into the project.

Reads the JSON produced by ``tools/destream.py`` and applies it atomically:
writes one C file per function, removes the matching ``__asm__`` stream
blocks, updates the manifest and the GCC fallback list, and appends a
Makefile batch rule.  It does not run the build; run ``make fallbacks``,
``make check`` and ``make quality`` afterwards.

Usage:
    python3 tools/integrate_destream.py BATCH candidates.json
    python3 tools/integrate_destream.py BATCH candidates.json --dry-run

JSON entry fields:
    sym    (required) manifest symbol
    size   (required) byte-exact size of the compiled symbol
    src    (required) C source defining the symbol
    brief  (optional) human-readable description
    cpu    (optional) ARMCC CPU, default mpcore
    opt    (optional) ARMCC optimization, default O3
"""

import argparse
import csv
import json
import re
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
MANIFEST = PROJECT_ROOT / 'config/functions.csv'
FALLBACKS = PROJECT_ROOT / 'config/gcc_fallbacks.csv'
MAKEFILE = PROJECT_ROOT / 'Makefile'
ARMCC_LABEL = 'ARMCC 5.04 b82'


def stream_block_regex():
    return re.compile(r'__asm__\(\s*(?:"[^"]*"\s*)+\);\s*\n?', re.DOTALL)


def remove_stream_blocks(symbols):
    """Remove every __asm__ block that defines one of the symbols."""
    pat = stream_block_regex()
    removed = 0
    touched = 0
    for path in list((PROJECT_ROOT / 'src').rglob('*.c')):
        text = path.read_text(encoding='utf-8', errors='ignore')
        if '__asm__(' not in text:
            continue
        out, pos, changed = [], 0, False
        for match in pat.finditer(text):
            block = match.group(0)
            globs = set(re.findall(r'"\.global ([A-Za-z0-9_$]+)\\n"', block))
            if globs & symbols:
                out.append(text[pos:match.start()])
                pos = match.end()
                changed = True
                removed += 1
        if changed:
            out.append(text[pos:])
            new_text = ''.join(out)
            if '__asm__(' not in new_text:
                path.unlink()
            else:
                path.write_text(new_text, encoding='utf-8')
            touched += 1
    return removed, touched


def remove_asm_stub(symbols):
    """Remove .s stubs for the symbols (legacy path; normally a no-op)."""
    removed = 0
    for path in list((PROJECT_ROOT / 'src').rglob('*.s')):
        lines = path.read_text(encoding='utf-8', errors='ignore').splitlines()
        out, i, changed = [], 0, False
        while i < len(lines):
            if any(lines[i].strip() == f'.global {s}' for s in symbols):
                j = i
                while j < len(lines) and not lines[j].startswith('.size '):
                    j += 1
                i = j + 1
                while out and out[-1].strip() == '':
                    out.pop()
                changed = True
                removed += 1
                continue
            out.append(lines[i])
            i += 1
        if changed:
            if any(line.strip().startswith('.global ') for line in out):
                path.write_text('\n'.join(out) + '\n', encoding='utf-8')
            else:
                path.unlink()
    return removed


def write_source(entry, row):
    sym = entry['sym']
    a = int(row['address'], 16)
    size = int(entry['size'])
    cpu = entry.get('cpu', 'mpcore')
    opt = entry.get('opt', 'O3')
    brief = entry.get('brief', 'Validated C source.')
    src = entry['src']
    if not src.endswith('\n'):
        src += '\n'
    path = PROJECT_ROOT / 'src' / row['layer'] / row['subsystem'] / f'{sym}.c'
    path.parent.mkdir(parents=True, exist_ok=True)
    cpu_note = f' ({cpu})' if cpu != 'mpcore' else ''
    path.write_text(
        f'''/**
 * @file {sym}.c
 * @brief {brief}
 * @address 0x{a:08X}
 *
 * Validated with {ARMCC_LABEL} -{opt}{cpu_note}.
 */
#ifdef __ARMCC_VERSION
{src}#else
#include "{sym}_gcc_fallback.inc"
#endif
''',
        encoding='utf-8',
    )
    return path, size


def update_manifest(entries, briefs, sizes):
    rows = list(csv.DictReader(MANIFEST.open(encoding='utf-8')))
    by = {r['symbol']: r for r in rows}
    for sym in entries:
        row = by[sym]
        row['size'] = str(sizes[sym])
        row['status'] = 'matched'
        row['description'] = briefs[sym]
    rows.sort(key=lambda r: int(r['address'], 16))
    header = ','.join(rows[0].keys())
    MANIFEST.write_text(
        header + '\n'
        + '\n'.join(','.join(r[k] for k in rows[0].keys()) for r in rows)
        + '\n',
        encoding='utf-8',
    )


def update_fallbacks(entries, sizes):
    lines = FALLBACKS.read_text(encoding='utf-8').splitlines()
    existing = {line.split(',')[0] for line in lines[1:] if line.strip()}
    rows = {r['symbol']: r for r in csv.DictReader(MANIFEST.open(encoding='utf-8'))}
    for sym in entries:
        if sym in existing:
            continue
        row = rows[sym]
        rel = f'src/{row["layer"]}/{row["subsystem"]}/{sym}.c'
        lines.append(f'{sym},0x{int(row["address"], 16):08X},{sizes[sym]},{rel},armcc_504_codegen')
    FALLBACKS.write_text('\n'.join(lines) + '\n', encoding='utf-8')


def append_makefile(batch, entries, sizes):
    text = MAKEFILE.read_text(encoding='utf-8')
    if f'ARMCC504_BATCH{batch}_OBJS' in text:
        raise SystemExit(f'Makefile already has ARMCC504_BATCH{batch}_OBJS')
    rows = {r['symbol']: r for r in csv.DictReader(MANIFEST.open(encoding='utf-8'))}
    groups = {}
    for entry in entries:
        sym = entry['sym']
        row = rows[sym]
        cpu = entry.get('cpu', 'mpcore')
        opt = entry.get('opt', 'O3')
        groups.setdefault((cpu, opt), []).append(
            f'build/src/{row["layer"]}/{row["subsystem"]}/{sym}.o'
        )
    chunk = []
    for (cpu, opt), objs in groups.items():
        suffix = ''
        if cpu != 'mpcore':
            suffix += '_' + cpu.replace('-', '_').upper()
        if opt != 'O3':
            suffix += '_' + opt
        chunk.append(
            f'\n# {ARMCC_LABEL} -{opt} wrappers (batch {batch}{suffix})\n'
            f'ARMCC504_BATCH{batch}{suffix}_OBJS := {" ".join(objs)}\n'
            f'$(ARMCC504_BATCH{batch}{suffix}_OBJS): build/src/%.o: src/%.c\n'
            '\t@mkdir -p $(dir $@)\n'
            '\t@if [ -f "tools/armcc/5.04/b82/bin/armcc.exe" ]; then \\\n'
            f'\t\t$(WIBO) tools/armcc/5.04/b82/bin/armcc.exe --cpu={cpu} -{opt} --gnu '
            f'{"-Otime " if opt == "O3" else ""}-c -I . -I include $< -o $@; \\\n'
            '\telse \\\n'
            '\t\techo "⚠️ Warning: ARMCC not found, compiling with GCC fallback..."; \\\n'
            '\t\t$(CC) $(CFLAGS) $< -o $@; \\\n'
            '\tfi\n'
        )
    MAKEFILE.write_text(text.rstrip() + '\n' + ''.join(chunk), encoding='utf-8')


def main():
    ap = argparse.ArgumentParser(description='Integrate verified de-stream candidates')
    ap.add_argument('batch', type=int, help='batch number for the Makefile rule')
    ap.add_argument('json_file', help='JSON produced by tools/destream.py')
    ap.add_argument('--dry-run', action='store_true', help='validate only, do not write')
    args = ap.parse_args()

    entries = json.loads(Path(args.json_file).read_text(encoding='utf-8'))
    if not entries:
        raise SystemExit('no candidates to integrate')
    if len({e['sym'] for e in entries}) != len(entries):
        raise SystemExit('duplicate symbols in candidate list')

    manifest = {r['symbol']: r for r in csv.DictReader(MANIFEST.open(encoding='utf-8'))}
    stream_symbols = set()
    for path in (PROJECT_ROOT / 'src').rglob('*.c'):
        text = path.read_text(encoding='utf-8', errors='ignore')
        if '__asm__(' in text:
            for match in re.finditer(r'"\.global ([A-Za-z0-9_$]+)\\n"', text):
                stream_symbols.add(match.group(1))

    missing = [e['sym'] for e in entries if e['sym'] not in manifest]
    if missing:
        raise SystemExit(f'symbols not in manifest: {missing[:5]}')
    not_stream = [e['sym'] for e in entries if e['sym'] not in stream_symbols]
    if not_stream:
        raise SystemExit(f'symbols are not current streams: {not_stream[:5]}')

    briefs = {e['sym']: e.get('brief', 'Validated C source.') for e in entries}
    sizes = {e['sym']: int(e['size']) for e in entries}

    print(f'batch {args.batch}: {len(entries)} functions')
    print(f'  symbols: {entries[0]["sym"]} ... {entries[-1]["sym"]}')
    print(f'  bytes:   {sum(sizes.values()):,} B')
    if args.dry_run:
        print('dry-run: no files written')
        return

    symbols = set(sizes)
    for entry in entries:
        write_source(entry, manifest[entry['sym']])
    removed, touched = remove_stream_blocks(symbols)
    removed_s = remove_asm_stub(symbols)
    update_manifest(list(sizes), briefs, sizes)
    update_fallbacks(list(sizes), sizes)
    append_makefile(args.batch, entries, sizes)

    print(f'  wrote {len(entries)} C files')
    print(f'  removed {removed} stream blocks in {touched} files'
          + (f' ({removed_s} .s stubs)' if removed_s else ''))
    print('next: make fallbacks && make check && make quality')


if __name__ == '__main__':
    main()
