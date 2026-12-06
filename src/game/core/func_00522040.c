/**
 * @file func_00522040.c
 * @brief Resolves a value and forwards it through a setter.
 * @address 0x00522040
 *
 * Same codegen as the validated func_003B6500 family (ARMCC 4.1,
 * decomp.me scratch Igqoi, score 0/900). Trimmed to 36 B.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_00129880(s32 x);
s32 func_00112CB0(s32 *self, s32 v);

s32 func_00522040(s32 *self, s32 a1, s32 a2)
{
    s32 x = func_0062549C(a2);
    s32 y = func_00129880(x);

    return func_00112CB0(self, y);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00522040_gcc_fallback.inc"
#endif
