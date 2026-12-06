/**
 * @file func_0051BAA8.c
 * @brief Resolves a value and forwards it through a setter.
 * @address 0x0051BAA8
 *
 * Same codegen as the validated func_003B6500 family (ARMCC 4.1,
 * decomp.me scratch Igqoi, score 0/900). Trimmed to 36 B.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_00412F08(s32 x);
s32 func_00112CB0(s32 *self, s32 v);

s32 func_0051BAA8(s32 *self, s32 a1, s32 a2)
{
    s32 x = func_0062549C(a2);
    s32 y = func_00412F08(x);

    return func_00112CB0(self, y);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0051BAA8_gcc_fallback.inc"
#endif
