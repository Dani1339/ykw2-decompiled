#!/usr/bin/env python3
"""De-streaming template miner for byte-exact streams.

Scans the remaining ``__asm__`` streams, proposes C for known code
families, compiles each candidate with ARMCC 5.04 b82 and verifies it
against ``extracted/code.raw.bin``.  The verified candidates are written
as JSON and can be integrated with ``tools/integrate_destream.py``.

Usage:
    python3 tools/destream.py                    # scan + verify all families
    python3 tools/destream.py --json out.json    # custom output
    python3 tools/destream.py --symbol func_X    # inspect one function
    python3 tools/destream.py --address 0x...    # inspect one address
    python3 tools/destream.py --list-patterns    # show known families

The tool only reads sources and writes temporary probe files to the system
temporary directory; it never modifies ``src/`` or the manifest.
"""
import argparse
import csv
import json
import re
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

PROJECT_ROOT = Path(__file__).resolve().parent.parent
RAW = (PROJECT_ROOT / 'extracted/code.raw.bin').read_bytes()
BASE = 0x100000
ARMCC = PROJECT_ROOT / 'tools/armcc/5.04/b82/bin/armcc.exe'
WIBO = PROJECT_ROOT / 'tools/wibo'
PROBE = Path(tempfile.gettempdir()) / 'yw2_destream'
PROBE.mkdir(parents=True, exist_ok=True)

rows = list(csv.DictReader(open(PROJECT_ROOT / 'config/functions.csv')))
by_addr = {int(r['address'], 16): r for r in rows}
by_sym = {r['symbol']: r for r in rows}
addrs = sorted(by_addr)

def next_addr(a):
    for x in addrs:
        if x > a:
            return x
    return None

stream = set()
for p in (PROJECT_ROOT / 'src').rglob('*.c'):
    t = p.read_text(errors='ignore')
    if '__asm__(' in t:
        for m in re.finditer(r'"\.global ([A-Za-z0-9_$]+)\\n"', t):
            stream.add(m.group(1))

def words(a, n):
    return [struct.unpack_from('<I', RAW, a - BASE + i)[0] for i in range(0, n - n % 4, 4)]

def target(w, a, i):
    imm = w & 0xFFFFFF
    if imm & 0x800000:
        imm -= 0x1000000
    return a + i * 4 + 8 + imm * 4

def callee_name(addr):
    r = by_addr.get(addr)
    if r:
        return r['symbol']
    return f'func_{addr:08X}'

def ends_return(ws):
    if not ws:
        return False
    x = ws[-1]
    return (x == 0xE12FFF1E
            or ((x & 0x0FFF0000) == 0xE59F0000 and (x & 0xF000) == 0xF000)
            or (x & 0xFFFF8000) == 0xE8BD8000
            or x == 0xE49DF004
            or x == 0xE1A0F00E
            or (x & 0xFF000000) == 0xEA000000)

def is_ldrh_0(w):
    return (w & 0x0FF00000) == 0x01D00000 and (w & 0xF0) == 0xB0 and (w & 0xF) == 0

def shift_of(w):
    return (w >> 7) & 0x1F, (w >> 5) & 3

def is_mov_shift(w):
    return (w & 0xFFFFF000) == 0xE1A00000 and (w & 0xF) == 0

def is_add_imm(w):
    return (w & 0xFFFFF000) == 0xE2800000 and ((w >> 12) & 0xF) == 0

def imm12(w):
    imm8 = w & 0xFF
    rot = ((w >> 8) & 0xF) * 2
    if rot == 0:
        return imm8
    return ((imm8 >> rot) | (imm8 << (32 - rot))) & 0xFFFFFFFF

def is_ldr_imm(w):
    return (w & 0xFFFFF000) == 0xE5900000 and (w & 0xF) == 0

def classify_brief(src):
    """Return a short human-readable description for an integrated source."""
    if '__nop()' in src:
        return 'Null-checked global dispatch with debug nop.'
    if 'p->fn' in src:
        return 'Adjusted-object virtual dispatcher.'
    if 'if (p->ptr == 0)' in src and 'p->vt = &data_' in src:
        return 'Two-stage virtual cleanup and base destructor.'
    if 'typedef struct VTable' in src and 'data_' in src and 'p->vt' in src:
        return 'Two-vtable destructor with release calls.'
    if 'typedef struct VTable' in src:
        return 'Virtual destructor helper.'
    if 'p[0x18F]' in src:
        return 'Mode check and passthrough tail-call.'
    if 'p->count' in src and 'p->base' in src:
        return 'Bounds-checked array element accessor.'
    if 's8 *p; u32 n;' in src:
        return 'Bounds-checked byte-table getter.'
    if 's64 value' in src:
        return '64-bit global field getter.'
    if '0.0f' in src:
        return 'Zero two adjacent float fields.'
    if 'svcCloseHandle_inline' in src:
        return 'Close handle and clear the field.'
    if 'p->v, ' in src and 'p->v)' in src:
        return 'Field reload around a call and two-argument tail-call.'
    if 'No return statement in the original' in src:
        return 'Ignored-result call wrapper.'
    if '(p[' in src and '>>' in src and '&' in src:
        return 'Bitfield extractor.'
    if 'p ? p[1] : 0' in src:
        return 'Table lookup and field access.'
    if 'return 1;' in src:
        return 'Call and success flag.'
    if re.search(r'extern s32 data_\w+;', src) and re.search(r'data_\w+ = 0;', src):
        return 'Conditional global release and clear.'
    if 'data_' in src and 'if (' in src and 'return 0;' in src:
        return 'Global guard and tail-call.'
    if '& 0x' in src and '== 0' in src:
        return 'Global bit test.'
    if '(s32)&data_' in src:
        return 'Global address thunk.'
    if 'return func_' in src and 'p + 0x' in src:
        return 'Adjusted-argument tail-call.'
    if 'return func_' in src:
        return 'Tail-call thunk.'
    if 'if (p)' in src and 'return 0;' in src:
        return 'Conditional tail-call.'
    if '*p = 0' in src:
        return 'Zero a 64-bit value.'
    if 's32 r = ' in src:
        return 'Call, test and return.'
    if '__schedule_barrier()' in src:
        return 'Field release and reset helper.'
    if 'return' in src:
        return 'Small accessor or wrapper.'
    return 'Validated wrapper.'


def gen_candidates():
    out = []
    for r in rows:
        sym = r['symbol']
        if sym not in stream:
            continue
        a = int(r['address'], 16)
        n = int(r['size'])
        ws = words(a, n)
        if not ends_return(ws):
            continue
        src = None
        # A: bitfield extract from halfword
        if len(ws) == 4 and is_ldrh_0(ws[0]) and is_mov_shift(ws[1]) and is_mov_shift(ws[2]) and ws[3] == 0xE12FFF1E:
            k1, t1 = shift_of(ws[1]); k2, t2 = shift_of(ws[2])
            if t1 == 0 and t2 == 1 and k2 > k1:
                imm = ((ws[0] >> 4) & 0xF0) | (ws[0] & 0xF)
                sh = k2 - k1
                mask = (1 << (32 - k2)) - 1
                src = (f'typedef signed int s32;\ntypedef unsigned short u16;\n'
                       f's32 {sym}(u16 *p)\n{{\n    return (s32)((p[{imm // 2}] >> {sh}) & 0x{mask:X});\n}}\n')
        # B: s64 zero
        elif ws == [0xE3A01000, 0xE1A02001, 0xE8800006, 0xE12FFF1E]:
            src = (f'typedef signed long long s64;\nvoid {sym}(s64 *p)\n{{\n    *p = 0;\n}}\n')
        # G: 0x18F mode check + passthrough tail call (arity = temp reg)
        elif (len(ws) == 7 and (ws[0] & 0x0FFF0FFF) == 0x05D0018F
              and (ws[1] & 0x0FF0F000) == 0x03500000 and ws[2] == 0x13A00000
              and (ws[3] & 0x0F000000) == 0x0A000000 and ws[4] == 0xE5900198
              and (ws[5] & 0xFF000000) == 0xEA000000 and ws[6] == 0xE12FFF1E):
            rd = (ws[0] >> 12) & 0xF
            nargs = {1: 1, 2: 2, 3: 3, 12: 4}.get(rd)
            if nargs:
                cmpmode = ws[1] & 0xFFF
                f = target(ws[5], a, 5)
                extras = ['s32 a%d' % i for i in range(nargs - 1)]
                callargs = ['a%d' % i for i in range(nargs - 1)]
                params = ', '.join(['u8 *p'] + extras)
                callee_params = ', '.join(['s32 v'] + extras)
                call = ', '.join(['*(s32 *)(p + 0x198)'] + callargs)
                src = (f'typedef signed int s32;\ntypedef unsigned char u8;\n'
                       f's32 {callee_name(f)}({callee_params});\n'
                       f's32 {sym}({params})\n{{\n    if (p[0x18F] != 0x{cmpmode:X})\n        return 0;\n'
                       f'    return {callee_name(f)}({call});\n}}\n')
        # C: conditional tail call
        elif len(ws) >= 4 and ws[-1] == 0xE12FFF1E and (ws[-2] & 0xFF000000) == 0xEA000000 and ((len(ws) == 4 and ws[0] == 0xE3500000) or (len(ws) == 5 and is_ldr_imm(ws[0]) and ws[1] == 0xE3500000)):
            if ws[0] == 0xE3500000 and (ws[1] & 0x0F000000) == 0x0A000000 and len(ws) == 4:
                f = target(ws[-2], a, len(ws) - 2)
                src = (f'typedef signed int s32;\ns32 {callee_name(f)}(s32 v);\n'
                       f's32 {sym}(s32 p)\n{{\n    if (p)\n        return {callee_name(f)}(p);\n    return 0;\n}}\n')
            elif is_ldr_imm(ws[0]) and ws[1] == 0xE3500000 and (ws[2] & 0x0F000000) == 0x0A000000 and len(ws) == 5:
                off = ws[0] & 0xFFF
                f = target(ws[3], a, 3)
                src = (f'typedef signed int s32;\ns32 {callee_name(f)}(s32 v);\n'
                       f's32 {sym}(s32 *p)\n{{\n    s32 v = p[{off // 4}];\n    if (v)\n        return {callee_name(f)}(v);\n    return 0;\n}}\n')
        # D: tail call with adjusted argument
        elif len(ws) >= 3 and (ws[-1] & 0xFF000000) == 0xEA000000 and all(is_add_imm(x) for x in ws[:-1]) and len(ws) <= 3:
            imm = sum(imm12(x) for x in ws[:-1])
            f = target(ws[-1], a, len(ws) - 1)
            src = (f'typedef signed int s32;\ns32 {callee_name(f)}(s32 v);\n'
                   f's32 {sym}(s32 p)\n{{\n    return {callee_name(f)}(p + 0x{imm:X});\n}}\n')
        # E: non-tail wrapper (ignored result)
        elif len(ws) == 4 and is_add_imm(ws[0]) and ws[1] == 0xE92D4010 and (ws[2] & 0xFF000000) == 0xEB000000 and ws[3] == 0xE8BD8010:
            imm = imm12(ws[0])
            f = target(ws[2], a, 2)
            src = (f'typedef signed int s32;\nvoid {callee_name(f)}(s32 v);\n'
                   f's32 {sym}(s32 p)\n{{\n    {callee_name(f)}(p + 0x{imm:X});\n}}\n')
        # F: two floats zeroed via a vector constant
        elif len(ws) == 4 and (ws[0] & 0x0FFF0F00) == 0x0D9F0A00 and ws[1] == 0xED800A00 and ws[2] == 0xED800A01 and ws[3] == 0xE12FFF1E:
            src = (f'typedef struct {{ float a; float b; }} S;\n'
                   f'void {sym}(S *p)\n{{\n    p->a = 0.0f;\n    p->b = 0.0f;\n}}\n')
        # H: unsigned three-way comparator
        elif ws == [0xE591100C, 0xE1500001, 0x83A00001, 0x33E00000, 0x03A00000, 0xE12FFF1E]:
            src = (f'typedef signed int s32;\ntypedef unsigned int u32;\n'
                   f's32 {sym}(u32 a, u32 *p)\n{{\n    u32 b = p[3];\n'
                   f'    if (a > b)\n        return 1;\n    if (a < b)\n        return -1;\n    return 0;\n}}\n')
        # I2: sign-bit branch with tail call
        elif len(ws) == 7 and ws[0] == 0xE92D4010 and (ws[1] & 0xFF000000) == 0xEB000000 \
                and ws[2] == 0xE1B00FA0 and (ws[3] & 0x0F000000) == 0x0A000000 \
                and ws[4] == 0xE8BD4010 and (ws[5] & 0xFF000000) == 0xEA000000 \
                and ws[6] == 0xE8BD8010:
            f1 = target(ws[1], a, 1); f2 = target(ws[5], a, 5)
            src = (f'typedef signed int s32;\ntypedef unsigned int u32;\n'
                   f's32 {callee_name(f1)}(void);\ns32 {callee_name(f2)}(s32 v);\n'
                   f's32 {sym}(void)\n{{\n    u32 x = (u32){callee_name(f1)}() >> 31;\n'
                   f'    if (x)\n        return {callee_name(f2)}((s32)x);\n    return 0;\n}}\n')
        # J: field null check + call chain
        elif len(ws) == 8 and ws[0] == 0xE92D4010 and (ws[1] & 0xFFFFF000) == 0xE5900000 \
                and ((ws[1] >> 12) & 0xF) == 0 and (ws[1] & 0xFFF) == 0xC and ws[2] == 0xE3500000 \
                and (ws[3] & 0x0F000000) == 0x0A000000 and (ws[4] & 0xFF000000) == 0xEB000000 \
                and ws[5] == 0xE8BD4010 and (ws[6] & 0xFF000000) == 0xEA000000 and ws[7] == 0xE8BD8010:
            f1 = target(ws[4], a, 4); f2 = target(ws[6], a, 6)
            src = (f'typedef signed int s32;\ns32 {callee_name(f1)}(s32 v);\n'
                   f's32 {callee_name(f2)}(s32 v);\n'
                   f's32 {sym}(s32 *p)\n{{\n    if (p[3] == 0)\n        return 0;\n'
                   f'    return {callee_name(f2)}({callee_name(f1)}(p[3]));\n}}\n')
        # K1: ignored-result non-tail forwarder (direct arg)
        elif len(ws) == 5 and ws[0] == 0xE92D4010 and ws[1] == 0xE1A04000 and ws[2] == 0xE1A00004 and (ws[3] & 0xFF000000) == 0xEB000000 and ws[4] == 0xE8BD8010:
            f = target(ws[3], a, 3)
            src = (f'typedef signed int s32;\nvoid {callee_name(f)}(s32 v);\n'
                   f's32 {sym}(s32 p)\n{{\n    {callee_name(f)}(p);\n}}\n')
        # K2: ignored-result non-tail forwarder (field +4)
        elif len(ws) == 5 and ws[0] == 0xE92D4010 and ws[1] == 0xE1A04000 and ws[2] == 0xE5940004 and (ws[3] & 0xFF000000) == 0xEB000000 and ws[4] == 0xE8BD8010:
            f = target(ws[3], a, 3)
            src = (f'typedef signed int s32;\nvoid {callee_name(f)}(s32 v);\n'
                   f's32 {sym}(s32 *p)\n{{\n    {callee_name(f)}(p[1]);\n}}\n')
        # L: boolean result
        elif len(ws) == 5 and ws[0] == 0xE92D4010 and (ws[1] & 0xFF000000) == 0xEB000000 \
                and ws[2] == 0xE3500000 and ws[3] == 0x13A00001 and ws[4] == 0xE8BD8010:
            f = target(ws[1], a, 1)
            src = (f'typedef signed int s32;\ntypedef unsigned int u32;\n'
                   f's32 {callee_name(f)}(void);\n'
                   f'u32 {sym}(void)\n{{\n    return {callee_name(f)}() != 0;\n}}\n')
        # M: call with incremented pointer, return 1
        elif len(ws) == 5 and is_add_imm(ws[0]) and ws[1] == 0xE92D4010 \
                and (ws[2] & 0xFF000000) == 0xEB000000 and ws[3] == 0xE3A00001 and ws[4] == 0xE8BD8010:
            imm = imm12(ws[0]); f = target(ws[2], a, 2)
            src = (f'typedef signed int s32;\nvoid {callee_name(f)}(s32 v);\n'
                   f's32 {sym}(s32 p)\n{{\n    {callee_name(f)}(p + 0x{imm:X});\n    return 1;\n}}\n')
        # N: two-argument ignored-result forwarder
        elif len(ws) == 7 and ws[0] == 0xE92D4070 and ws[1] == 0xE1A04000 and ws[2] == 0xE1A05001 \
                and ws[3] == 0xE1A01005 and ws[4] == 0xE1A00004 and (ws[5] & 0xFF000000) == 0xEB000000 \
                and ws[6] == 0xE8BD8070:
            f = target(ws[5], a, 5)
            src = (f'typedef signed int s32;\nvoid {callee_name(f)}(s32 a0, s32 a1);\n'
                   f's32 {sym}(s32 a0, s32 a1)\n{{\n    {callee_name(f)}(a0, a1);\n}}\n')
        # P: global value bit-test
        elif len(ws) == 8 and (ws[0] & 0x0FFF0000) == 0x059F0000 and ws[1] == 0xE92D4010 \
                and ws[2] == 0xE5900000 and (ws[3] & 0xFF000000) == 0xEB000000 \
                and (ws[4] & 0xFFFFF000) == 0xE3100000 and ws[5] == 0x13A00000 \
                and ws[6] == 0x03A00001 and ws[7] == 0xE8BD8010:
            g = struct.unpack_from('<I', RAW, a - BASE + 8 + (ws[0] & 0xFFF))[0]
            mask = imm12(ws[4])
            f = target(ws[3], a, 3)
            src = (f'typedef signed int s32;\ntypedef unsigned int u32;\n'
                   f'extern u32 data_{g:08X};\nu32 {callee_name(f)}(u32 v);\n'
                   f'u32 {sym}(void)\n{{\n    if ({callee_name(f)}(data_{g:08X}) & 0x{mask:X})\n        return 0;\n    return 1;\n}}\n')
        # Q: conditional field release + flag
        elif len(ws) == 9 and ws[0] == 0xE92D4010 and ws[1] == 0xE1A04000 \
                and (ws[2] & 0xFFFFF000) == 0xE5900000 and (ws[2] & 0xFFF) == 0x10 \
                and ws[3] == 0xE3500000 and (ws[4] & 0x0F000000) == 0x0A000000 \
                and (ws[5] & 0xFF000000) == 0xEB000000 and ws[6] == 0xE3A01001 \
                and ws[7] == 0xE5C41008 and ws[8] == 0xE8BD8010:
            f = target(ws[5], a, 5)
            src = (f'typedef signed int s32;\ntypedef unsigned char u8;\n'
                   f'typedef struct {{ u8 pad0[8]; u8 flag; u8 pad9[7]; s32 handle; }} S;\n'
                   f's32 {callee_name(f)}(s32 v);\n'
                   f's32 {sym}(S *p)\n{{\n    if (!p->handle)\n        return 0;\n'
                   f'    s32 r = {callee_name(f)}(p->handle);\n    p->flag = 1;\n    return r;\n}}\n')
        # R: release handle and clear
        elif len(ws) == 10 and ws[0] == 0xE92D4010 and ws[1] == 0xE1A04000 \
                and ws[2] == 0xE5900000 and ws[3] == 0xE3500000 and (ws[4] & 0x0F000000) == 0x0A000000 \
                and ws[5] == 0xEF000023 and ws[6] == 0xE3A00000 and ws[7] == 0xE5840000 \
                and ws[8] == 0xE1A00004 and ws[9] == 0xE8BD8010:
            src = (f'typedef signed int s32;\ntypedef unsigned int u32;\n'
                   f'typedef struct {{ s32 handle; }} S;\n'
                   f'u32 __svc(0x23) svcCloseHandle_inline(u32 handle);\n'
                   f'S *{sym}(S *p)\n{{\n    if (p->handle) {{\n        svcCloseHandle_inline(p->handle);\n        p->handle = 0;\n    }}\n    return p;\n}}\n')
        # S: conditional global release + clear
        elif len(ws) == 9 and ws[0] == 0xE92D4010 and (ws[1] & 0x0FFF0000) == 0x059F0000 \
                and ws[2] == 0xE5940000 and ws[3] == 0xE3500000 and (ws[4] & 0x0F000000) == 0x0A000000 \
                and (ws[5] & 0xFF000000) == 0xEB000000 and ws[6] == 0xE3A00000 and ws[7] == 0xE5840000 \
                and ws[8] == 0xE8BD8010:
            g = struct.unpack_from('<I', RAW, a - BASE + 12 + (ws[1] & 0xFFF))[0]
            f = target(ws[5], a, 5)
            src = (f'typedef signed int s32;\nextern s32 data_{g:08X};\n'
                   f'void {callee_name(f)}(s32 v);\n'
                   f'void {sym}(void)\n{{\n    if (data_{g:08X}) {{\n        {callee_name(f)}(data_{g:08X});\n        data_{g:08X} = 0;\n    }}\n}}\n')
        # T: four-field initializer
        elif len(ws) == 9 and ws[0] == 0xE92D4070 and ws[1] == 0xE1A05002 and ws[2] == 0xE1A04003 \
                and ws[3] == 0xE5801000 and ws[4] == 0xE2802004 and ws[5] == 0xE3A01000 \
                and ws[6] == 0xE580400C and ws[7] == 0xE8820022 and ws[8] == 0xE8BD8070:
            src = (f'typedef signed int s32;\ntypedef struct {{ s32 f0, f4, f8, fC; }} S;\n'
                   f'void {sym}(S *p, s32 a, s32 b, s32 c)\n{{\n    p->f0 = a;\n    p->f4 = 0;\n'
                   f'    p->f8 = b;\n    p->fC = c;\n}}\n')
        # U: table lookup then field
        elif len(ws) == 7 and ws[0] == 0xE1A01000 and (ws[1] & 0x0FFF0000) == 0x059F0000 \
                and ws[2] == 0xE92D4010 and (ws[3] & 0xFF000000) == 0xEB000000 \
                and ws[4] == 0xE3500000 and ws[5] == 0x15900004 and ws[6] == 0xE8BD8010:
            g = struct.unpack_from('<I', RAW, a - BASE + 12 + (ws[1] & 0xFFF))[0]
            f = target(ws[3], a, 3)
            src = (f'typedef signed int s32;\ntypedef short s16;\n'
                   f'extern s16 data_{g:08X}[];\ns32 *{callee_name(f)}(const s16 *table, s32 a);\n'
                   f's32 {sym}(s32 a)\n{{\n    s32 *p = {callee_name(f)}(data_{g:08X}, a);\n'
                   f'    return p ? p[1] : 0;\n}}\n')
        # W: global guard + two-argument tail call
        elif len(ws) == 7 and (ws[0] & 0x0FFF0000) == 0x059F0000 and ws[1] == 0xE5900000 \
                and ws[2] == 0xE3500000 and (ws[3] & 0x0F000000) == 0x0A000000 \
                and (ws[4] & 0xFFFFF000) == 0xE2801000 and (ws[5] & 0xFF000000) == 0xEA000000 \
                and ws[6] == 0xE12FFF1E:
            g = struct.unpack_from('<I', RAW, a - BASE + 8 + (ws[0] & 0xFFF))[0]
            off = imm12(ws[4]); f = target(ws[5], a, 5)
            src = (f'typedef signed int s32;\nextern s32 data_{g:08X};\ns32 {callee_name(f)}(s32 a, s32 b);\n'
                   f's32 {sym}(void)\n{{\n    if (data_{g:08X} == 0)\n        return 0;\n'
                   f'    return {callee_name(f)}(data_{g:08X}, data_{g:08X} + 0x{off:X});\n}}\n')
        # X: guard call + constant second argument
        elif len(ws) == 8 and ws[0] == 0xE92D4010 and (ws[1] & 0xFF000000) == 0xEB000000 \
                and ws[2] == 0xE3500000 and (ws[3] & 0x0F000000) == 0x0A000000 \
                and (ws[4] & 0x0FFF0000) == 0x059F0000 and ws[5] == 0xE8BD4010 \
                and (ws[6] & 0xFF000000) == 0xEA000000 and ws[7] == 0xE8BD8010:
            f1 = target(ws[1], a, 1); f2 = target(ws[6], a, 6)
            c = struct.unpack_from('<I', RAW, a - BASE + 16 + (ws[4] & 0xFFF))[0]
            src = (f'typedef signed int s32;\ns32 {callee_name(f1)}(void);\ns32 {callee_name(f2)}(s32 a, s32 b);\n'
                   f's32 {sym}(void)\n{{\n    s32 r = {callee_name(f1)}();\n    if (r == 0)\n        return 0;\n'
                   f'    return {callee_name(f2)}(r, (s32)0x{c:08X}u);\n}}\n')
        # Y: three-argument tail call combining a field and a call
        elif len(ws) == 8 and ws[0] == 0xE92D4010 and ws[1] == 0xE1A04000 \
                and (ws[2] & 0xFF000000) == 0xEB000000 and ws[3] == 0xE1A01000 \
                and (ws[4] & 0xFFFFF000) == 0xE2840000 and ws[5] == 0xE8BD4010 \
                and (ws[6] & 0xFFFFF000) == 0xE3A02000 and (ws[7] & 0xFF000000) == 0xEA000000:
            f1 = target(ws[2], a, 2); off = imm12(ws[4]); k = imm12(ws[6]); f2 = target(ws[7], a, 7)
            src = (f'typedef signed int s32;\ns32 {callee_name(f1)}(s32 p);\n'
                   f's32 {callee_name(f2)}(s32 a, s32 b, s32 c);\n'
                   f's32 {sym}(s32 p)\n{{\n    return {callee_name(f2)}(p + 0x{off:X}, {callee_name(f1)}(p), 0x{k:X});\n}}\n')
        # C4: 64-bit global field getter
        elif len(ws) == 3 and (ws[0] & 0x0FF00000) == 0x05900000 and ((ws[0] >> 12) & 0xF) == 1 \
                and (ws[1] & 0x0FE000F0) == 0x01C000D0 and ((ws[1] >> 16) & 0xF) == 1 \
                and ((ws[1] >> 12) & 0xF) == 0 and ws[2] == 0xE12FFF1E:
            g = struct.unpack_from('<I', RAW, a - BASE + 8 + (ws[0] & 0xFFF))[0]
            off = ((ws[1] >> 4) & 0xF0) | (ws[1] & 0xF)
            src = (f'typedef signed long long s64;\ntypedef unsigned char u8;\n'
                   f'typedef struct {{ u8 pad[0x{off:X}]; s64 value; }} S;\n'
                   f'extern S data_{g:08X};\n'
                   f's64 {sym}(void)\n{{\n    return data_{g:08X}.value;\n}}\n')
        # C5: bounds-checked array element
        elif len(ws) == 8 and ws[0] == 0xE3510000 and (ws[1] & 0x0FF00000) == 0x01D00000 \
                and ((ws[1] >> 28) & 0xF) == 0xA and ((ws[1] >> 16) & 0xF) == 0 \
                and ((ws[1] >> 12) & 0xF) == 2 and (ws[1] & 0x60) in (0x20, 0x60) \
                and ws[2] == 0xA1520001 and (ws[3] & 0x0FF00000) == 0x05900000 \
                and ((ws[3] >> 28) & 0xF) == 0xC and ((ws[3] >> 16) & 0xF) == 0 \
                and ((ws[3] >> 12) & 0xF) == 0 \
                and (ws[4] & 0x0FE00000) == 0x00800000 and ((ws[4] >> 21) & 0xF) == 4 \
                and ((ws[4] >> 28) & 0xF) == 0xC and ws[5] == 0xD3A00000 \
                and (ws[6] & 0x0FE00000) == 0x00800000 and ((ws[6] >> 21) & 0xF) == 4 \
                and ws[7] == 0xE12FFF1E:
            cnt_off = ((ws[1] >> 4) & 0xF0) | (ws[1] & 0xF)
            base_off = ws[3] & 0xFFF
            sh1 = (ws[4] >> 7) & 0x1F; sh2 = (ws[6] >> 7) & 0x1F
            elem = (1 + (1 << sh1)) << sh2
            ctype = 's16' if (ws[1] & 0x60) == 0x60 else 'u16'
            gap = base_off - (cnt_off + 2)
            if gap >= 0:
                src = (f'typedef signed int s32;\ntypedef short s16;\ntypedef unsigned short u16;\ntypedef unsigned char u8;\n'
                       f'typedef struct {{ u8 pad0[0x{cnt_off:X}]; {ctype} count; u8 pad1[0x{gap:X}]; u8 *base; }} S;\n'
                       f'u8 *{sym}(S *p, s32 i)\n{{\n    if (i < 0 || i >= p->count)\n        return 0;\n'
                       f'    return p->base + i * {elem};\n}}\n')
        # S2: reload field around a call, then two-argument tail call
        elif len(ws) == 9 and ws[0] == 0xE92D4010 \
                and (ws[1] & 0xFFFFF000) == 0xE2804000 and ((ws[1] >> 16) & 0xF) == 0 \
                and (ws[2] & 0xFFFFF000) == 0xE5940000 and (ws[2] & 0xFFF) == (ws[4] & 0xFFF) \
                and ((ws[4] >> 12) & 0xF) == 2 and (ws[4] & 0xFFFFF000) == 0xE5942000 \
                and (ws[3] & 0xFF000000) == 0xEB000000 and ws[5] == 0xE1A01000 \
                and ws[6] == 0xE1A00002 and (ws[7] & 0xFF000000) == 0xEB000000 and ws[8] == 0xE8BD8010:
            base = imm12(ws[1]); off = ws[2] & 0xFFF
            f = target(ws[3], a, 3); g = target(ws[7], a, 7)
            src = (f'typedef signed int s32;\ntypedef unsigned char u8;\n'
                   f'typedef struct {{ u8 pad[0x{base + off:X}]; s32 v; }} S;\n'
                   f's32 {callee_name(f)}(s32 v);\nvoid {callee_name(g)}(s32 a, s32 b);\n'
                   f's32 {sym}(S *p)\n{{\n    {callee_name(g)}(p->v, {callee_name(f)}(p->v));\n}}\n')
        # D1: destructor releasing a virtual object and clearing fields
        elif len(ws) == 15 and ws[0] == 0xE92D4010 and ws[1] == 0xE1A04000 \
                and (ws[2] & 0xFFFFF000) == 0xE5900000 and ((ws[2] >> 16) & 0xF) == 0 \
                and ws[3] == 0xE3500000 and (ws[4] & 0x0F000000) == 0x0A000000 \
                and ws[5] == 0xE5901000 and (ws[6] & 0xFFFFF000) == 0xE5911000 \
                and (ws[7] & 0x0FFFFFF0) == 0x012FFF30 and ws[8] == 0xE3A00000 \
                and ws[9] == 0xE5840000 + (ws[2] & 0xFFF) \
                and (ws[10] & 0xFFFFF000) == 0xE5840000 and (ws[11] & 0xFFFFF000) == 0xE5840000 \
                and ws[12] == 0xE1A00004 and ws[13] == 0xE8BD4010 \
                and (ws[14] & 0xFF000000) == 0xEA000000:
            fld = ws[2] & 0xFFF
            vt_off = (ws[6] & 0xFFF) // 4
            o1 = ws[10] & 0xFFF; o2 = ws[11] & 0xFFF
            if o1 > o2:
                o1, o2 = o2, o1
            base = target(ws[14], a, 14)
            slots = '; '.join(['void *d%d' % i for i in range(vt_off)] + ['void (*release)(void *)'])
            p0 = f'u8 pad0[0x{o1:X}]; ' if o1 else ''
            g1 = o2 - o1 - 4
            p1 = f'u8 pad1[0x{g1:X}]; ' if g1 else ''
            g2 = fld - o2 - 4
            p2 = f'u8 pad2[0x{g2:X}]; ' if g2 else ''
            src = (f'typedef signed int s32;\ntypedef unsigned char u8;\n'
                   f'typedef struct VTable {{ {slots}; }} VTable;\n'
                   f'typedef struct Obj {{ VTable *vt; }} Obj;\n'
                   f'typedef struct S {{ {p0}s32 f{o1:X}; {p1}s32 f{o2:X}; '
                   f'{p2}Obj *ptr; }} S;\n'
                   f'void {callee_name(base)}(S *p);\n'
                   f'void {sym}(S *p)\n{{\n    if (p->ptr) {{\n        p->ptr->vt->release(p->ptr);\n'
                   f'        p->ptr = 0;\n        p->f{o2:X} = 0;\n        p->f{o1:X} = 0;\n    }}\n'
                   f'    {callee_name(base)}(p);\n}}\n')
        # NUL-A: null-checked global with debug nop and one-argument tail call
        elif len(ws) == 13 and (ws[0] & 0x0FFF0000) == 0x059F0000 and ws[1] == 0xE92D4010 \
                and ws[2] == 0xE5900000 and ws[3] == 0xE3500000 and (ws[4] & 0x0F000000) == 0x0A000000 \
                and (ws[5] & 0xFFFFF000) == 0xE5900000 and ((ws[5] >> 16) & 0xF) == 0 \
                and ws[6] == 0xE3500000 and (ws[7] & 0x0F000000) == 0x0A000000 \
                and ws[8] == 0xE8BD4010 and (ws[9] & 0xFF000000) == 0xEA000000 \
                and ws[10] == 0xE320F000 and (ws[11] & 0xFF000000) == 0xEB000000 and ws[12] == 0xE8BD8010:
            g = struct.unpack_from('<I', RAW, a - BASE + 8 + (ws[0] & 0xFFF))[0]
            off = ws[5] & 0xFFF
            f = target(ws[9], a, 9); f2 = target(ws[11], a, 11)
            src = (f'typedef signed int s32;\ntypedef unsigned char u8;\n'
                   f'extern u8 *data_{g:08X};\n'
                   f'typedef struct {{ u8 pad[0x{off:X}]; s32 f; }} T2;\n'
                   f's32 {callee_name(f)}(s32 v);\nvoid {callee_name(f2)}(void);\n'
                   f's32 {sym}(void)\n{{\n    if (!data_{g:08X}) {{\n        __nop();\n        {callee_name(f2)}();\n'
                   f'    }} else if (((T2 *)data_{g:08X})->f) {{\n'
                   f'        return {callee_name(f)}(((T2 *)data_{g:08X})->f);\n    }}\n}}\n')
        # NUL-B: same with a passthrough second argument
        elif len(ws) == 14 and ws[0] == 0xE1A01000 and (ws[1] & 0x0FFF0000) == 0x059F0000 \
                and ws[2] == 0xE92D4010 and ws[3] == 0xE5900000 and ws[4] == 0xE3500000 \
                and (ws[5] & 0x0F000000) == 0x0A000000 and (ws[6] & 0xFFFFF000) == 0xE5900000 \
                and ((ws[6] >> 16) & 0xF) == 0 and ws[7] == 0xE3500000 \
                and (ws[8] & 0x0F000000) == 0x0A000000 and ws[9] == 0xE8BD4010 \
                and (ws[10] & 0xFF000000) == 0xEA000000 and ws[11] == 0xE320F000 \
                and (ws[12] & 0xFF000000) == 0xEB000000 and ws[13] == 0xE8BD8010:
            g = struct.unpack_from('<I', RAW, a - BASE + 12 + (ws[1] & 0xFFF))[0]
            off = ws[6] & 0xFFF
            f = target(ws[10], a, 10); f2 = target(ws[12], a, 12)
            src = (f'typedef signed int s32;\ntypedef unsigned char u8;\n'
                   f'extern u8 *data_{g:08X};\n'
                   f'typedef struct {{ u8 pad[0x{off:X}]; s32 f; }} T2;\n'
                   f's32 {callee_name(f)}(s32 v, s32 a);\nvoid {callee_name(f2)}(void);\n'
                   f's32 {sym}(s32 a)\n{{\n    if (!data_{g:08X}) {{\n        __nop();\n        {callee_name(f2)}();\n'
                   f'    }} else if (((T2 *)data_{g:08X})->f) {{\n'
                   f'        return {callee_name(f)}(((T2 *)data_{g:08X})->f, a);\n    }}\n}}\n')
        # DTOR2: two-vtable destructor with release calls
        elif len(ws) == 18 and ws[0] == 0xE92D4010 and ws[1] == 0xE1A04000 \
                and (ws[2] & 0xFFFFF000) == 0xE5900000 and ((ws[2] >> 16) & 0xF) == 0 \
                and ((ws[2] >> 12) & 0xF) == 0 and (ws[3] & 0x0FFF0000) == 0x059F0000 \
                and ((ws[3] >> 12) & 0xF) == 1 and ws[4] == 0xE3500000 and ws[5] == 0xE5841000 \
                and (ws[6] & 0x0F000000) == 0x0A000000 and (ws[7] & 0xFF000000) == 0xEB000000 \
                and ws[8] == 0xE3A02001 and (ws[9] & 0x0FE000F0) == 0x01C000D0 \
                and ((ws[9] >> 16) & 0xF) == 4 and ((ws[9] >> 12) & 0xF) == 0 \
                and (ws[10] & 0xFF000000) == 0xEB000000 and ws[11] == 0xE3A00000 \
                and ws[12] == 0xE5840000 + (ws[2] & 0xFFF) \
                and (ws[13] & 0x0FFF0000) == 0x059F0000 and ((ws[13] >> 12) & 0xF) == 0 \
                and ws[14] == 0xE5840000 and ws[15] == 0xE1A00004 and ws[16] == 0xE8BD4010 \
                and (ws[17] & 0xFF000000) == 0xEA000000:
            offP = ws[2] & 0xFFF; offL = ((ws[9] >> 4) & 0xF0) | (ws[9] & 0xF)
            vt1 = struct.unpack_from('<I', RAW, a - BASE + 12 + 8 + (ws[3] & 0xFFF))[0]
            vt2 = struct.unpack_from('<I', RAW, a - BASE + 52 + 8 + (ws[13] & 0xFFF))[0]
            f1 = target(ws[7], a, 7); f2 = target(ws[10], a, 10); f3 = target(ws[17], a, 17)
            pad = offL - 4
            p1 = f'u8 pad1[0x{pad:X}]; ' if pad else ''
            src = (f'typedef signed int s32;\ntypedef unsigned char u8;\n'
                   f'typedef struct VTable {{ void *d0; }} VTable;\n'
                   f'typedef struct {{ VTable *vt; {p1}s32 field; void *ptr; }} S;\n'
                   f'extern VTable data_{vt1:08X};\nextern VTable data_{vt2:08X};\n'
                   f'void {callee_name(f1)}(void *p);\nvoid {callee_name(f2)}(s32 a, void *b, s32 c);\n'
                   f'void {callee_name(f3)}(S *p);\n'
                   f'void {sym}(S *p)\n{{\n    p->vt = &data_{vt1:08X};\n'
                   f'    if (p->ptr) {{\n        {callee_name(f1)}(p->ptr);\n'
                   f'        {callee_name(f2)}(p->field, p->ptr, 1);\n        p->ptr = 0;\n    }}\n'
                   f'    p->vt = &data_{vt2:08X};\n    {callee_name(f3)}(p);\n}}\n')
        # DISP: adjusted-object virtual dispatcher
        elif len(ws) == 12 and ws[0] == 0xE92D4010 and (ws[1] & 0xFF000000) == 0xEB000000 \
                and ws[2] == 0xE3500000 and (ws[3] & 0x0F000000) == 0x0A000000 \
                and (ws[4] & 0x0F000000) == 0x05000000 and ((ws[4] >> 23) & 1) == 0 and ((ws[4] >> 21) & 1) == 1 \
                and ((ws[4] >> 12) & 0xF) == 1 and ws[5] == 0xE3510000 \
                and (ws[6] & 0x0F000000) == 0x0A000000 and ws[7] == 0xE8BD4010 \
                and (ws[8] & 0x0FFFFFF0) == 0x012FFF10 and ws[9] == 0xE8BD4010 \
                and (ws[10] & 0xFF000000) == 0xEA000000 and ws[11] == 0xE8BD8010:
            off = ws[4] & 0xFFF
            f1 = target(ws[1], a, 1); f2 = target(ws[10], a, 10)
            src = (f'typedef signed int s32;\ntypedef unsigned char u8;\n'
                   f'typedef struct S {{ s32 (*fn)(struct S *); }} S;\n'
                   f'S *{callee_name(f1)}(void);\ns32 {callee_name(f2)}(S *p);\n'
                   f's32 {sym}(void)\n{{\n    S *p = {callee_name(f1)}();\n    if (!p)\n        return 0;\n'
                   f'    p = (S *)((u8 *)p - 0x{off:X});\n    if (p->fn)\n        return p->fn(p);\n'
                   f'    return {callee_name(f2)}(p);\n}}\n')
        # VCLEAN: two-stage virtual cleanup and base destructor (104 B)
        elif len(ws) == 26 and ws[0] == 0xE92D4070 and ws[1] == 0xE1A04000 \
                and ws[2] == 0xE5900010 and (ws[3] & 0x0FFF0000) == 0x059F0000 \
                and ws[4] == 0xE3A05000 and ws[5] == 0xE3500000 and ws[6] == 0xE5841000 \
                and (ws[7] & 0x0F000000) == 0x0A000000 and (ws[8] & 0xFF000000) == 0xEB000000 \
                and ws[9] == 0xE3A02001 and ws[10] == 0xE1C400DC \
                and (ws[11] & 0xFF000000) == 0xEB000000 and ws[12] == 0xE5845010 \
                and (ws[13] & 0x0FFF0000) == 0x059F0000 and ws[14] == 0xE5940010 \
                and ws[15] == 0xE5841000 and ws[16] == 0xE3500000 \
                and (ws[17] & 0x0F000000) == 0x0A000000 and (ws[18] & 0xFF000000) == 0xEB000000 \
                and ws[19] == 0xE3A02001 and ws[20] == 0xE1C400DC \
                and (ws[21] & 0xFF000000) == 0xEB000000 and ws[22] == 0xE5845010 \
                and ws[23] == 0xE1A00004 and ws[24] == 0xE8BD4070 \
                and (ws[25] & 0xFF000000) == 0xEA000000:
            vt1 = struct.unpack_from('<I', RAW, a - BASE + 12 + 8 + (ws[3] & 0xFFF))[0]
            vt2 = struct.unpack_from('<I', RAW, a - BASE + 52 + 8 + (ws[13] & 0xFFF))[0]
            f1 = target(ws[8], a, 8); f2 = target(ws[11], a, 11); base = target(ws[25], a, 25)
            src = (f'typedef signed int s32;\n'
                   f'typedef struct VTable {{ void *d0; }} VTable;\n'
                   f'typedef struct S {{ VTable *vt; s32 f4; s32 f8; s32 fC; void *ptr; }} S;\n'
                   f'extern VTable data_{vt1:08X};\nextern VTable data_{vt2:08X};\n'
                   f'void {callee_name(f1)}(void *p);\nvoid {callee_name(f2)}(s32 a, void *b, s32 c);\n'
                   f'void {callee_name(base)}(S *p);\n'
                   f'void {sym}(S *p)\n{{\n    p->vt = &data_{vt1:08X};\n'
                   f'    if (p->ptr == 0) {{\n        {callee_name(f1)}(p->ptr);\n'
                   f'        {callee_name(f2)}(p->fC, p->ptr, 1);\n        p->ptr = 0;\n    }}\n'
                   f'    p->vt = &data_{vt2:08X};\n    if (p->ptr) {{\n'
                   f'        {callee_name(f1)}(p->ptr);\n        {callee_name(f2)}(p->fC, p->ptr, 1);\n'
                   f'        p->ptr = 0;\n    }}\n    {callee_name(base)}(p);\n}}\n')
        # I: global array bounds-checked getter
        elif len(ws) == 7 and (ws[0] & 0x0FFF0000) == 0x059F0000 and ws[1] == 0xE5912004 \
                and ws[2] == 0xE1520000 and ws[3] == 0x85911000 \
                and ws[4] == 0x819100D0 and ws[5] == 0x93E00000 and ws[6] == 0xE12FFF1E:
            g = struct.unpack_from('<I', RAW, a - BASE + 8 + (ws[0] & 0xFFF))[0]
            for ptype, itype in (('s8', 'u32'), ('s8', 's32'), ('u8', 'u32')):
                s = (f'typedef signed int s32;\ntypedef unsigned int u32;\ntypedef signed char s8;\ntypedef unsigned char u8;\n'
                     f'typedef struct {{ {ptype} *p; {itype} n; }} S;\n'
                     f'extern S data_{g:08X};\n'
                     f's32 {sym}({itype} i)\n{{\n    if (i < data_{g:08X}.n)\n        return (s32)data_{g:08X}.p[i];\n    return -1;\n}}\n')
                out.append({'sym': sym, 'size': n, 'src': s, 'pattern': 'I', 'literal': g})
            continue
        if src:
            out.append({'sym': sym, 'size': n, 'src': src, 'pattern': 'tpl'})
    for c in out:
        c['brief'] = classify_brief(c['src'])
    return out

def compile_and_size(sym, src):
    (PROBE / 'm.c').write_text(src)
    p = subprocess.run([str(WIBO), str(ARMCC), '--cpu=mpcore', '-O3', '--gnu', '-Otime', '-c', 'm.c', '-o', 'm.o'], cwd=PROBE, capture_output=True)
    if p.returncode != 0:
        return None, None
    nm = subprocess.check_output(['arm-none-eabi-nm', '-S', '--defined-only', 'm.o'], cwd=PROBE, text=True)
    sz = None
    for line in nm.splitlines():
        parts = line.split()
        if len(parts) >= 4 and parts[3] == sym and parts[2] in ('T', 't'):
            sz = int(parts[1], 16)
    if sz is None:
        return None, None
    subprocess.run(['arm-none-eabi-objcopy', '-O', 'binary', '--only-section=.text', 'm.o', 'm.bin'], cwd=PROBE, check=True)
    return (PROBE / 'm.bin').read_bytes(), sz

def compare(addr, size, text, objsize):
    if objsize is None or objsize > len(text) or objsize < size:
        return False, None
    na = next_addr(addr)
    if na is not None and addr + objsize > na:
        return False, None
    exp = RAW[addr - BASE: addr - BASE + objsize]
    act = text[:objsize]
    if len(exp) != len(act):
        return False, None
    for i in range(0, objsize, 4):
        e = struct.unpack_from('<I', exp, i)[0]
        g = struct.unpack_from('<I', act, i)[0]
        if e == g:
            continue
        if (e & 0x0E000000) == 0x0A000000 and (g & 0x0E000000) == 0x0A000000:
            if not (addr <= target(e, addr, i // 4) < addr + size):
                continue
        return False, None
    return True, objsize

PATTERNS = {
    'conditional-tail': 'if (value) return f(value); return 0;',
    'global-guard': 'global guard + conditional tail-call',
    'thunk': 'ldr =global; b func / return global address',
    'small-misc': 's64 zero, bit extractors, float zeroing, table getters',
    'mode-0x18F': 'mode byte check + passthrough tail-call',
    'comparator': 'unsigned three-way comparator',
    'sign-dispatch': 'sign-bit branch + tail-call',
    'call-chain': 'field null check + call chain',
    'array-bounds': 'bounds-checked array element accessor',
    'ldrd-getter': '64-bit global field getter',
    'reload-call': 'field reload around a call + two-argument tail-call',
    'virtual-dtor': 'virtual destructor helper',
    'nop-dispatch': 'null-checked global dispatch with debug nop',
    'two-vtable-dtor': 'two-vtable destructor with release calls',
    'virtual-dispatch': 'adjusted-object virtual dispatcher',
    'virtual-cleanup': 'two-stage virtual cleanup and base destructor',
}


def main():
    ap = argparse.ArgumentParser(description='De-streaming template miner')
    ap.add_argument('--json', default=str(PROJECT_ROOT / 'build' / 'destream_candidates.json'),
                    help='output JSON with verified candidates')
    ap.add_argument('--symbol', help='test a single function by symbol')
    ap.add_argument('--address', help='test a single function by address (0x...)')
    ap.add_argument('--list-patterns', action='store_true', help='list known families')
    ap.add_argument('--show-diff', action='store_true', help='print mismatching words for a single target')
    args = ap.parse_args()

    if args.list_patterns:
        for name, desc in PATTERNS.items():
            print(f'{name:18} {desc}')
        return

    cands = gen_candidates()
    print(f'candidates: {len(cands)} ({len({c["sym"] for c in cands})} unique)')

    if args.symbol or args.address:
        if args.symbol:
            target_sym = args.symbol
            row = by_sym.get(target_sym)
        else:
            addr = int(args.address, 0)
            row = by_addr.get(addr)
            target_sym = row['symbol'] if row else None
        if not row:
            print('target not found in manifest', file=sys.stderr)
            sys.exit(1)
        matches = [c for c in cands if c['sym'] == target_sym]
        if not matches:
            print(f'no template candidate for {target_sym}')
            sys.exit(1)
        c = matches[0]
        print(f'--- {target_sym} 0x{int(row["address"], 16):08X} ({c["size"]} B) [{c.get("brief")}]')
        print(c['src'])
        text, sz = compile_and_size(target_sym, c['src'])
        if text is None:
            print('compile failed', file=sys.stderr)
            sys.exit(1)
        addr = int(row['address'], 16)
        good, nsize = compare(addr, c['size'], text, sz)
        print('MATCH' if good else 'MISMATCH', f'(object {sz} B)')
        if not good and args.show_diff:
            exp = RAW[addr - BASE: addr - BASE + (sz or c['size'])]
            for i in range(0, min(len(exp), len(text)), 4):
                e = struct.unpack_from('<I', exp, i)[0]
                g = struct.unpack_from('<I', text, i)[0]
                if e != g:
                    print(f'  +{i:02x}: exp {e:08X} got {g:08X}')
        sys.exit(0 if good else 1)

    ok = {}
    for c in cands:
        if c['sym'] in ok:
            continue
        text, sz = compile_and_size(c['sym'], c['src'])
        if text is None:
            continue
        good, nsize = compare(int(by_sym[c['sym']]['address'], 16), c['size'], text, sz)
        if good:
            c['size'] = nsize
            ok[c['sym']] = c
    print(f'verified: {len(ok)}')
    for c in list(ok.values())[:20]:
        print(f'  {c["sym"]} {c["size"]:4d} B  {c.get("brief")}')
    if len(ok) > 20:
        print(f'  ... {len(ok) - 20} more')
    Path(args.json).parent.mkdir(parents=True, exist_ok=True)
    Path(args.json).write_text(json.dumps(list(ok.values()), indent=2))
    print(f'wrote {args.json}')


if __name__ == '__main__':
    main()
