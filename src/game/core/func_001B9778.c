/**
 * @file func_001B9778.c
 * @brief Offset sign-extended transform and setter wrapper.
 * @address 0x001B9778
 *
 * Validated by family with ARMCC 5.04 b82 (decomp.me compiler armcc_504_82).
 * Trimmed to 84 B; the following 12 B are the next function's guard.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
typedef signed char s8;
typedef signed short s16;
s32 func_00625698(s32 a2, s32 a1);
s32 func_0062549C(s32 v, s32 a1);
s32 func_0025D744(s32 obj, s32 y, s32 t);
void func_00112CB0(s32 *self, s32 v);

s32 func_001B9778(s32 *self, s32 **a1, s32 a2)
{
    s32 obj = *((s32 *)a1[1]);
    s32 t = (s16)func_0062549C(a2 + 8, (s32)a1);
    s32 y = func_00625698(a2, (s32)a1);

    func_00112CB0(self, func_0025D744(obj, y, t));
    return 1;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001B9778_gcc_fallback.inc"
#endif
