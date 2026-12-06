/**
 * @file func_0054771C.c
 * @brief Resolves a value and forwards it through a setter.
 * @address 0x0054771C
 *
 * Validated by family with ARMCC 4.1 b1049 (representative func_003B6500,
 * decomp.me scratch Igqoi, score 0/900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_004181D8(s32 x);
s32 func_00112CB0(s32 *self, s32 v);

s32 func_0054771C(s32 *self, s32 a1, s32 a2)
{
    s32 x = func_0062549C(a2);
    s32 y = func_004181D8(x);

    return func_00112CB0(self, y);
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_0054771C_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
