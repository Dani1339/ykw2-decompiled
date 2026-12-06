/**
 * @file func_005002B4.c
 * @brief Resolves a value and forwards it through a setter.
 * @address 0x005002A8
 *
 * Same codegen as the validated func_003B6500 family (ARMCC 4.1,
 * decomp.me scratch Igqoi, score 0/900). Extended to the full 48 B body with its leading a3 guard (ARMCC 4.1).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_004115B0(s32 x);
s32 func_00112CB0(s32 *self, s32 v);

s32 func_005002B4(s32 *self, s32 a1, s32 a2, s32 a3)
{
    if (a3 == 0)
        return 0;

    s32 x = func_0062549C(a2);
    s32 y = func_004115B0(x);

    return func_00112CB0(self, y);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_005002B4_gcc_fallback.inc"
#endif
