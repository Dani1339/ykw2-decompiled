#!/usr/bin/env python3
"""Retrim catalog blocks whose tail is data (tables, jump tables, strings).

Usage:
    python3 tools/retrim_data_tails.py func_00113258=1016 ... [--apply]

Unlike retrim_containers.py, this tool accepts an explicit new size and keeps
the existing text (including annotations) up to that byte boundary. It is meant
for containers whose tail is data that the disassembler rendered as plausible
instructions, so the normal terminator heuristic cannot classify them.
"""
import csv, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
MANIFEST = ROOT / 'config/functions.csv'
meta = {r['symbol']: r for r in csv.DictReader(open(MANIFEST))}
TARGETS = {}
for arg in sys.argv[1:]:
    if '=' in arg and not arg.startswith('--'):
        sym, size = arg.split('=', 1)
        TARGETS[sym] = int(size, 0)

def find_block(sym):
    needle = f'".global {sym}\\n"'
    for p in ROOT.joinpath('src').rglob('*.c'):
        t = p.read_text(errors='ignore')
        if needle in t:
            i = t.index(needle)
            start = t.rfind('__asm__(', 0, i)
            end = t.index(');', i)
            return p, t[start:end + 2]
    return None, None

def rebuild(sym, new, raw):
    lines = []
    for line in raw.splitlines():
        q = re.search(r'"(.*?)\\n"', line)
        if q:
            lines.append(q.group(1))
    head, body = [], []
    off = 0
    for s in lines:
        s = s.strip()
        if not s:
            continue
        if s.startswith(('.text', '.arm', '.thumb', '.global', '.type')):
            head.append(s); continue
        if s.startswith('.size'):
            continue
        if s.endswith(':'):
            if off < new:
                body.append((off, 'label', s[:-1]))
            continue
        if s.startswith('.word'):
            words = [w.strip() for w in s[5:].split('@')[0].split(',') if w.strip()]
            if off + 4 * len(words) <= new:
                body.append((off, 'raw', s))
            else:
                kept = [w for i, w in enumerate(words) if off + 4 * i < new]
                if kept:
                    body.append((off, 'word', ', '.join(kept)))
            off += 4 * len(words)
            continue
        if s.startswith('.short'):
            vals = [w.strip() for w in s[6:].split(',') if w.strip()]
            kept = [w for i, w in enumerate(vals) if off + 2 * i < new]
            if kept:
                body.append((off, 'short', ', '.join(kept)))
            off += 2 * len(vals)
            continue
        if s.startswith('.byte'):
            vals = s.split()[1:]
            kept = [w for i, w in enumerate(vals) if off + i < new]
            if kept:
                body.append((off, 'byte', ' '.join(kept)))
            off += len(vals)
            continue
        if off < new:
            body.append((off, 'insn', s))
        off += 4
    out = ['__asm__(']
    for t in head:
        out.append(f'    "{t}\\n"')
    for o, k, t in body:
        if k == 'label':
            out.append(f'    "{t}:\\n"')
        elif k == 'word':
            out.append(f'    ".word {t}\\n"')
        elif k == 'raw':
            out.append(f'    "{t}\\n"')
        elif k == 'short':
            out.append(f'    ".short {t}\\n"')
        elif k == 'byte':
            out.append(f'    ".byte {t}\\n"')
        else:
            out.append(f'    "{t}\\n"')
    out.append(f'    ".size {sym}, . - {sym}\\n");')
    return '\n'.join(out), off

apply = '--apply' in sys.argv
changes = []
for sym, new in TARGETS.items():
    p, raw = find_block(sym)
    if raw is None:
        print('missing', sym); continue
    new_raw, parsed = rebuild(sym, new, raw)
    if new > parsed:
        print(sym, 'ERROR: new size', new, 'exceeds parsed size', parsed)
        continue
    print(sym, 'parsed', parsed, '->', new)
    changes.append((sym, new, p, raw, new_raw))

if apply:
    text_cache = {}
    for sym, new, p, raw, new_raw in changes:
        t = p.read_text(errors='ignore')
        t = t.replace(raw, new_raw, 1)
        p.write_text(t)
    man = MANIFEST.read_bytes().splitlines(keepends=True)
    sizes = {s: n for s, n, *_ in changes}
    for i, line in enumerate(man):
        nl = b'\r\n' if line.endswith(b'\r\n') else b'\n'
        rawl = line[:-len(nl)] if line.endswith(nl) else line
        parts = rawl.decode('ascii').split(',', 7)
        if len(parts) == 8 and parts[1] in sizes:
            parts[2] = str(sizes[parts[1]])
            man[i] = ','.join(parts).encode('ascii') + nl
    MANIFEST.write_bytes(b''.join(man))
    print('applied', len(changes))
