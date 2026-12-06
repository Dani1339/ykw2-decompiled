/**
 * @file func_003E35B4.c
 * @brief Resolves a value and forwards it through a setter.
 * @address 0x003E35B4
 *
 * Same codegen as the validated func_003B6500 family (ARMCC 4.1,
 * decomp.me scratch Igqoi, score 0/900). Trimmed to 36 B.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00673560(s32 a2);
s32 func_0041D458(s32 x);
s32 func_00112D58(s32 *self, s32 v);

s32 func_003E35B4(s32 *self, s32 a1, s32 a2)
{
    s32 x = func_00673560(a2);
    s32 y = func_0041D458(x);

    return func_00112D58(self, y);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_003E35B4_gcc_fallback.inc"
#endif
