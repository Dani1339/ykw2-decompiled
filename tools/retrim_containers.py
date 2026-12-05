#!/usr/bin/env python3
"""Retrim catalog containers that overlap the next manifest entry.

Usage:
    python3 tools/retrim_containers.py            # dry run
    python3 tools/retrim_containers.py --apply    # trim blocks + manifest

Only catalog blocks are trimmed (never verified C functions). A container is
trimmed to the next entry only when its prefix ends in a valid terminator and
all local labels/literal-pool loads remain inside the new range. Out-of-range
branch targets are rewritten to absolute addresses.

After applying, regenerate the affected expected objects with
``tools/regenerate_expected_symbols.py`` and run ``make check``.
"""
import csv, re, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
MANIFEST = ROOT / 'config/functions.csv'
rows = list(csv.DictReader(open(MANIFEST)))
meta = {r['symbol']: r for r in rows}
by_addr = sorted((int(r['address'], 16), r['symbol'], int(r['size'])) for r in rows)
PILOT_DIRS = ['src/engine/core', 'src/game/core', 'src/engine/lxp', 'src/ctr/nn/nex', 'src/ctr/nn/cecd']
pilot = {p.stem for d in PILOT_DIRS for p in ROOT.joinpath(d).glob('func_*.c')}

INDEX = {}
GLOBAL_RE = re.compile(r'"\.global (\w+)\\n"')
for p in ROOT.joinpath('src').rglob('*.c'):
    try:
        t = p.read_text(errors='ignore')
    except OSError:
        continue
    if '__asm__(' not in t:
        continue
    for m in GLOBAL_RE.finditer(t):
        sym = m.group(1)
        if sym in INDEX:
            continue
        start = t.rfind('__asm__(', 0, m.start())
        end = t.index(');', m.start())
        raw = t[start:end + 2]
        lines = [q.group(1) for line in t[start:end].splitlines() if (q := re.search(r'"(.*?)\\n"', line))]
        INDEX[sym] = (p, raw, lines)

RET = re.compile(r'^(bx\s+\w+|pop\s+\{[^}]*\bpc\b[^}]*\}|mov\s+pc,\s*\w+|ldm\w*\s+\w+!,?\s*\{[^}]*\bpc\b[^}]*\}|ldr\s+pc,\s*\[.*\]|add\s+pc,\s*.*|sub\s+pc,\s*.*)$')
BR = re.compile(r'^b\s+(?:0x([0-9a-fA-F]+)|(\.L_\w+))$')
LDRPC = re.compile(r'\b(?:ldr|ldrb|ldrh|ldrsb|ldrsh|vldr)\s+\w+,\s*\[pc(?:,\s*#(-?\d+))?\]')
LABELREF = re.compile(r'\.L_func_(\w+)_([0-9a-fA-F]{8})')
COND = {'eq','ne','cs','cc','hs','lo','mi','pl','vs','vc','hi','ls','ge','lt','gt','le','al'}

def parse(lines):
    items, off = [], 0
    for s in lines:
        s = s.strip()
        if not s:
            continue
        if s.startswith(('.text', '.arm', '.thumb', '.global', '.type', '.size')):
            items.append((off, 'dir', s)); continue
        if s.endswith(':'):
            items.append((off, 'label', s[:-1])); continue
        if s.startswith('.word'):
            n = len([x for x in s[5:].split(',') if x.strip()]) or 1
            items.append((off, 'data', s)); off += 4 * n; continue
        if s.startswith('.short'):
            n = len([x for x in s[6:].split(',') if x.strip()]) or 1
            items.append((off, 'data', s)); off += 2 * n; continue
        if s.startswith('.byte'):
            items.append((off, 'data', s)); off += len(s.split()[1:]); continue
        items.append((off, 'code', s)); off += 4
    return items, off

def opaque(ins):
    t = ins.split('@')[0].strip()
    if t in ('nop', 'mov r0, r0'):
        return True
    op = t.split()[0]
    return len(op) > 2 and op[-2:] in COND and op[-2:] != 'al'

def analyze_container(sym):
    if sym not in INDEX:
        return None
    p, raw, lines = INDEX[sym]
    items, total = parse(lines)
    a = int(meta[sym]['address'], 16)
    size = int(meta[sym]['size'])
    if sym not in meta:
        return None
    nxt = None
    for b, s, sz in by_addr:
        if b > a and b < a + size:
            nxt = (b, s); break
    if not nxt:
        return None
    new = nxt[0] - a
    code = [(o, t) for o, k, t in items if k == 'code' and o < new]
    if not code:
        return ('skip', 'empty-prefix', new, nxt[1])
    term = -1
    for o, t in code:
        x = t.split('@')[0].strip()
        isterm = bool(RET.match(x))
        if not isterm:
            m = BR.match(x)
            if m:
                if m.group(1):
                    tgt = int(m.group(1), 16)
                    isterm = not (a + new <= tgt < a + size)
                else:
                    lbl = m.group(2)
                    lo = next((oo for oo, kk, tt in items if kk == 'label' and tt == lbl), None)
                    isterm = lo is not None and lo < new
        if not isterm and re.match(r'^bl\s+(?:0x0*2[fF][dD][bB]2[cC]|func_002FDB2C)$', x):
            isterm = True
        if not isterm and (o + 4 >= new) and x in ('nop', 'mov r0, r0'):
            isterm = True
        if isterm:
            term = o
        elif term >= 0 and not opaque(t):
            term = -1
    if term < 0:
        return ('skip', 'no-term', new, nxt[1])
    # any remaining code must reference only in-range labels OR we can absolutize them
    out_refs = []
    for o, t in code:
        for m in LABELREF.finditer(t):
            addr = int(m.group(2), 16)
            if addr < a or addr >= a + new:
                out_refs.append((o, m.group(0), addr))
    for o, t in code:
        for m in LDRPC.finditer(t):
            imm = int(m.group(1) or 0)
            tgt = o + 8 + imm
            if tgt < 0 or tgt >= new:
                return ('skip', 'pool-out', new, nxt[1])
    return ('fix', new, total, nxt[1], p, raw, items, out_refs)

if __name__ == '__main__':
    apply = '--apply' in sys.argv
    fixes, skips = [], []
    for _, sym, size in by_addr:
        if sym in pilot:
            continue
        r = analyze_container(sym)
        if r is None:
            continue
        (fixes if r[0] == 'fix' else skips).append((sym,) + r[1:])
    print('fixable', len(fixes), 'skipped', len(skips))
    for f in fixes:
        print('FIX', f[0], f[1], 'of', f[2], 'next', f[3], 'refs', len(f[6]))
    for k in skips:
        print('SKIP', k[0], k[1], 'next', k[3])
    if not apply:
        raise SystemExit(0)
    man = MANIFEST.read_bytes().splitlines(keepends=True)
    sizes = {f[0]: f[1] for f in fixes}
    for i, line in enumerate(man):
        nl = b'\r\n' if line.endswith(b'\r\n') else b'\n'
        rawl = line[:-len(nl)] if line.endswith(nl) else line
        parts = rawl.decode('ascii').split(',', 7)
        if len(parts) == 8 and parts[1] in sizes:
            parts[2] = str(sizes[parts[1]])
            man[i] = ','.join(parts).encode('ascii') + nl
    MANIFEST.write_bytes(b''.join(man))
    for sym, new, total, nxt, p, raw, items, out_refs in fixes:
        head, kept = [], []
        for o, k, t in items:
            if k == 'dir':
                if not t.startswith('.size'):
                    head.append(t)
                continue
            if o >= new:
                continue
            if k == 'code' and LABELREF.search(t):
                def repl(m):
                    addr = int(m.group(2), 16)
                    a = int(meta[sym]['address'], 16)
                    return m.group(0) if a <= addr < a + new else f'0x{addr:08X}'
                t = LABELREF.sub(repl, t)
            kept.append((o, k, t))
        out = ['__asm__(']
        for t in head:
            out.append(f'    "{t}\\n"')
        for o, k, t in kept:
            out.append(f'    "{t}:\\n"' if k == 'label' else f'    "{t}\\n"')
        out.append(f'    ".size {sym}, . - {sym}\\n");')
        text = p.read_text(errors='ignore')
        text = text.replace(raw, '\n'.join(out), 1)
        p.write_text(text)
    print('applied', len(fixes))
