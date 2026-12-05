#!/usr/bin/env python3
"""Consolidate same-flag pilot functions into a single translation unit.

Usage:
    python3 tools/consolidate_tu.py <tu_name> <symbol> [<symbol> ...]
    python3 tools/consolidate_tu.py <tu_name> <symbol> ... --apply

The tool verifies that all symbols live in the same directory, use the same
compiler and per-object flags, and have compatible extern declarations. It
then writes the TU, removes the individual .c files, rewrites the Makefile
rule, and leaves verification to `make check`.

Do not merge callers with callees unless the call graph is acyclic and the
callee is emitted after its callers; the tool keeps declarations unprototyped
when signatures differ, but byte-exactness must always be re-checked.
"""
import csv, re, sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
MANIFEST = ROOT / 'config/functions.csv'

def manifest():
    return {r['symbol']: r for r in csv.DictReader(open(MANIFEST))}

def read_rules():
    lines = (ROOT / 'Makefile').read_text().splitlines()
    clang, flags, recipes = set(), defaultdict(list), set()
    for i, line in enumerate(lines):
        m = re.match(r'build/(src/\S+)/(\w+)\.o: CC := clang', line)
        if m:
            clang.add(m.group(2)); recipes.add(i)
        m = re.match(r'build/(src/\S+)/(\w+)\.o: CFLAGS (\+?=) (.*)', line)
        if m:
            flags[m.group(2)].append(m.group(4).strip()); recipes.add(i)
    return lines, clang, flags, recipes

def split_file(p):
    text = p.read_text()
    doc = re.search(r'^/\*\*.*?\*/\s*', text, re.S)
    body = text[doc.end():] if doc else text
    includes, externs, typedefs, rest = [], [], [], []
    for line in body.splitlines():
        s = line.strip()
        if s.startswith('#include'):
            if s not in includes: includes.append(s)
        elif s.startswith('extern '):
            if s not in externs: externs.append(s)
        elif s.startswith('typedef ') or s.startswith('} ') and s.endswith(';'):
            if s not in typedefs: typedefs.append(s)
        else:
            rest.append(line)
    # per-function brief
    brief = ''
    params = []
    if doc:
        b = re.search(r'@brief (.*)', doc.group(0))
        brief = b.group(1).strip() if b else ''
        params = re.findall(r'@param (\w+) (.*)', doc.group(0))
    return brief, params, includes, externs, typedefs, '\n'.join(rest).strip()

def sig_of(decl):
    m = re.match(r'extern\s+(.+?)\s*(\w+)\((.*)\);', decl)
    return (m.group(2), m.group(1).strip(), m.group(3)) if m else (None, None, None)

def main():
    args = [a for a in sys.argv[1:] if not a.startswith('--')]
    apply = '--apply' in sys.argv
    if len(args) < 2:
        raise SystemExit(__doc__)
    tu_name, syms = args[0], args[1:]
    rows = manifest()
    index = {p.stem: p for p in ROOT.joinpath('src').rglob('func_*.c')}
    files = {}
    for s in syms:
        if s not in index:
            raise SystemExit(f'{s}: source not found')
        files[s] = index[s]
    dirs = {p.parent for p in files.values()}
    if len(dirs) != 1:
        raise SystemExit(f'symbols span multiple directories: {dirs}')
    d = dirs.pop()
    lines, clang, flags, recipe_idx = read_rules()
    comp = set()
    for s in syms:
        if s in clang:
            comp.add(('clang', ''))
        elif s in flags:
            comp.add(('gcc', ' + '.join(flags[s])))
        else:
            comp.add(('gcc', ''))
    if len(comp) != 1:
        raise SystemExit(f'mixed compilers/flags: {comp}')
    cc, fl = comp.pop()
    parsed = {s: split_file(files[s]) for s in syms}
    # externs
    ext = defaultdict(set)
    for s in syms:
        for e in parsed[s][3]:
            name, ret, params = sig_of(e)
            if name:
                ext[name].add((ret, params))
    conflicts = {k: v for k, v in ext.items() if len(v) > 1}
    unified = {}
    if conflicts and '--unify-externs' in sys.argv:
        for name, variants in conflicts.items():
            rets = {r for r, p in variants}
            if len(rets) != 1:
                raise SystemExit(f'cannot unify {name}: return types {rets}')
            unified[name] = f'extern {next(iter(rets))} {name}();'
        conflicts = {}
    defs = {}
    for s in syms:
        m = re.search(r'^([A-Za-z_][\w \t\*]*?)\b(\w+)\s*\(([^)]*)\)\s*\{', parsed[s][5], re.M)
        if m:
            defs[m.group(2)] = (m.group(1).strip(), m.group(3))
    # variable declarations must agree on their type
    var = defaultdict(set)
    for s in syms:
        for e in parsed[s][3]:
            m = re.match(r'extern\s+(.+?)\s*(\w+);', e)
            if m:
                var[m.group(2)].add(m.group(1).strip())
    var_conf = {k: v for k, v in var.items() if len(v) > 1}
    if var_conf:
        raise SystemExit(f'variable conflicts: {var_conf}')
    # declarations that are defined in the TU with a different signature
    for name, (ret, params) in ((k, next(iter(v))) for k, v in ext.items()):
        if name in defs and (defs[name][0], normalize(defs[name][1])) != (ret, normalize(params)):
            conflicts[name] = (params, defs[name])
    if conflicts:
        raise SystemExit(f'extern/definition conflicts: {conflicts}')
    # order by address
    order = sorted(syms, key=lambda s: int(rows[s]['address'], 16))
    out = [f'/**', f' * @file {tu_name}.c',
           f' * @brief Consolidated translation unit for {order[0]}..{order[-1]}.', ' */', '',
           '#include <types.h>', '']
    all_ext = []
    for s in order:
        for e in parsed[s][3]:
            name = sig_of(e)[0]
            e = unified.get(name, e)
            if e not in all_ext:
                all_ext.append(e)
    all_ext.sort()
    all_typedefs = sorted({t for s in order for t in parsed[s][4]})
    if all_typedefs:
        out += all_typedefs + ['']
    if all_ext:
        out += all_ext + ['']
    for s in order:
        brief, params, _, _, _, body = parsed[s]
        out.append('/**')
        out.append(f' * @brief {brief}')
        out.append(f" * @address 0x{rows[s]['address'][2:]}")
        for name, desc in params:
            out.append(f' * @param {name} {desc}')
        out.append(' */')
        out.append(body)
        out.append('')
    text = '\n'.join(out).rstrip() + '\n'
    print(text[:1200])
    print('...')
    print(f'{len(order)} functions, compiler={cc}, flags={fl or "(default)"}, dir={d}')
    if not apply:
        raise SystemExit(0)
    tu = d / f'{tu_name}.c'
    if tu.exists():
        raise SystemExit(f'{tu} already exists')
    tu.write_text(text)
    for s in order:
        files[s].unlink()
        for obj in (ROOT / 'build').rglob(s + '.o'):
            obj.unlink()
    # Makefile: drop simple per-symbol rules, add TU rule
    keep = []
    for i, line in enumerate(lines):
        if i in recipe_idx and any(f'/{s}.o:' in line for s in order):
            continue
        keep.append(line)
    rel = d.relative_to(ROOT).as_posix()
    obj = f'build/{rel}/{tu_name}.o'
    if cc == 'clang':
        rule = [f'{obj}: CC := clang',
                f'{obj}: CFLAGS := --target=arm-none-eabi -mcpu=mpcore -mfpu=vfpv2 -mfloat-abi=hard -O3 -ffreestanding -fno-inline -c -I . -I include']
    else:
        extra = (fl + ' ' if fl else '') + '-fno-ipa-icf -fno-inline'
        rule = [f'{obj}: CFLAGS += {extra}']
    (ROOT / 'Makefile').write_text('\n'.join(keep + [''] + rule) + '\n')
    print('wrote', tu, 'removed', len(order), 'files')

def normalize(params):
    return tuple(x.strip() for x in params.split(',') if x.strip())

if __name__ == '__main__':
    main()
