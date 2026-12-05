#!/usr/bin/env python3
"""Batch-consolidate pilot groups with per-chunk signature partitioning.

Usage:
    python3 tools/consolidate_batch.py [--apply] [--max N] [--gap HEX]

Functions are grouped by directory + compiler + per-object flags. Groups that
contain internal calls are skipped (IPA/inlining safety). Within each group the
functions are partitioned into chunks where every extern function signature and
every extern global type is compatible; each chunk is handed to
`tools/consolidate_tu.py`.
"""
import argparse, csv, re, subprocess, sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DIRS = ['src/engine/core', 'src/game/core', 'src/engine/lxp', 'src/ctr/nn/nex', 'src/ctr/nn/cecd']
EXCLUDE = {'func_006109D8', 'func_00171C78', 'func_0017656C'}

def pilot_files():
    out = {}
    for d in DIRS:
        for p in (ROOT / d).glob('func_*.c'):
            if p.stem not in EXCLUDE:
                out[p.stem] = p
    return out

def rules():
    clang, flags = set(), defaultdict(list)
    for line in (ROOT / 'Makefile').read_text().splitlines():
        m = re.match(r'build/(src/\S+)/(\w+)\.o: CC := clang', line)
        if m:
            clang.add(m.group(2))
        m = re.match(r'build/(src/\S+)/(\w+)\.o: CFLAGS \+= (.*)', line)
        if m:
            flags[m.group(2)].append(m.group(3).strip())
    return clang, flags

def decls(p):
    rest = p.read_text().split('#include <', 1)[-1]
    ext, dfn, var = {}, {}, {}
    for line in rest.splitlines():
        s = line.strip()
        if s.startswith('extern '):
            m = re.match(r'extern\s+(.+?)\s*(\w+)\((.*)\);', s)
            if m:
                ext[m.group(2)] = f'{m.group(1)}({m.group(3)})'
                continue
            m = re.match(r'extern\s+(.+?)\s*(\w+);', s)
            if m:
                var[m.group(2)] = m.group(1).strip()
        elif re.match(r'^[A-Za-z_].*\b\w+\(', s) and not s.startswith(('typedef', '/*', '*')):
            m = re.match(r'([A-Za-z_][\w \t\*]*?)\b(\w+)\s*\((.*)\)', s)
            if m:
                dfn[m.group(2)] = f'{m.group(1)}({m.group(3)})'
    return ext, dfn, var

def incompat(state, ext, dfn, var):
    for n, sig in ext.items():
        if state['dfn'].get(n, sig) != sig or state['ext'].get(n, sig) != sig:
            return True
    for n, sig in dfn.items():
        if state['ext'].get(n, sig) != sig or state['dfn'].get(n, sig) != sig:
            return True
    for n, typ in var.items():
        if state['var'].get(n, typ) != typ:
            return True
    return False

def merge(state, ext, dfn, var):
    state['ext'].update(ext)
    state['dfn'].update(dfn)
    state['var'].update(var)

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--apply', action='store_true')
    ap.add_argument('--max', type=int, default=20)
    ap.add_argument('--gap', type=lambda x: int(x, 0), default=0x100000)
    ap.add_argument('--allow-cross', action='store_true')
    args = ap.parse_args()
    pilot = pilot_files()
    clang, flags = rules()
    groups = defaultdict(list)
    for s, p in pilot.items():
        cc = 'clang' if s in clang else ('gcc:' + ' + '.join(flags[s]) if s in flags else 'gcc:')
        groups[(p.parent.as_posix(), cc)].append(s)
    rows = {r['symbol']: r for r in csv.DictReader(open(ROOT / 'config/functions.csv'))}
    for (d, cc), syms in sorted(groups.items(), key=lambda kv: -len(kv[1])):
        info = {s: decls(pilot[s]) for s in syms}
        cross = any(any(f'{x}(' in pilot[s].read_text() for x in syms if x != s) for s in syms)
        if cross and not args.allow_cross:
            print(f'skip group {d} {cc} ({len(syms)}): internal calls')
            continue
        ordered = sorted(syms, key=lambda s: int(rows[s]['address'], 16))
        chunks, cur = [], []
        state = {'ext': {}, 'dfn': {}, 'var': {}}
        for s in ordered:
            a = int(rows[s]['address'], 16)
            ext, dfn, var = info[s]
            if cur and (len(cur) >= args.max
                        or incompat(state, ext, dfn, var)
                        or a - int(rows[cur[-1]]['address'], 16) > args.gap):
                chunks.append(cur); cur = []; state = {'ext': {}, 'dfn': {}, 'var': {}}
            cur.append(s); merge(state, ext, dfn, var)
        if cur:
            chunks.append(cur)
        for chunk in chunks:
            if len(chunk) < 2:
                continue
            first = rows[chunk[0]]['address'][2:]
            base = Path(d).name
            prefix = {'core': Path(d).parent.name, 'lxp': 'engine', 'nex': 'ctr', 'cecd': 'ctr'}[base]
            name = f'{prefix}_{base}_{first}'
            cmd = [sys.executable, str(ROOT / 'tools/consolidate_tu.py'), name] + chunk + (['--apply'] if args.apply else [])
            r = subprocess.run(cmd, capture_output=True, text=True)
            if r.returncode == 0:
                print(('APPLY ' if args.apply else 'ok    ') + name + f' ({len(chunk)})')
            else:
                msg = (r.stderr or r.stdout).strip().splitlines()[-1][:140]
                print(f'FAIL  {name} ({len(chunk)}): {msg}')

if __name__ == '__main__':
    main()
