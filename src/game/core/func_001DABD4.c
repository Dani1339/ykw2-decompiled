/**
 * @file func_001DABD4.c
 * @brief Offset transform with literal argument and setter.
 * @address 0x001DABD4
 *
 * Validated with ARMCC 5.04 b82 (decomp.me compiler armcc_504_82).
 * Trimmed to 92 B; the following 12 B are the next function's guard.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
typedef signed char s8;
s32 func_00673434(s32 a, s32 b);
s32 func_00625698(s32 v, s32 a1);
s32 func_0025D3B4(s32 obj, s32 a, s32 b, s32 c);
void func_00112CB0(s32 *self, s32 v);

s32 func_001DABD4(s32 *self, s32 **a1, s32 a2, s32 a3)
{
    s32 *p = a1[1];
    s32 obj = *p;
    s32 x = func_00673434(a2 + 8, (s32)a1);
    s32 t = (s8)func_00625698(a2, (s32)a1);

    func_00112CB0(self, func_0025D3B4(obj, t, 0xFFFF, x));
    return 1;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001DABD4_gcc_fallback.inc"
#endif
