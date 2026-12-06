/**
 * @file func_0050FC4C.c
 * @brief Resolves a value and forwards it through a setter.
 * @address 0x0050FC4C
 *
 * Same codegen as the validated func_003B6500 family (ARMCC 4.1,
 * decomp.me scratch Igqoi, score 0/900). Trimmed to 36 B.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_004124DC(s32 x);
s32 func_00112D58(s32 *self, s32 v);

s32 func_0050FC4C(s32 *self, s32 a1, s32 a2)
{
    s32 x = func_0062549C(a2);
    s32 y = func_004124DC(x);

    return func_00112D58(self, y);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0050FC4C_gcc_fallback.inc"
#endif
