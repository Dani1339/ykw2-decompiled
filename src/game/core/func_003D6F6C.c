/**
 * @file func_003D6F6C.c
 * @brief Resolves a value and forwards it through a setter.
 * @address 0x003D6F60
 *
 * Validated by family with ARMCC 4.1 b1049 (representative func_003B6500,
 * decomp.me scratch Igqoi, score 0/900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_004148A8(s32 x);
s32 func_00112CB0(s32 *self, s32 v);

s32 func_003D6F6C(s32 *self, s32 a1, s32 a2, s32 a3)
{
    if (a3 == 0)
        return 0;

    s32 x = func_0062549C(a2);
    s32 y = func_004148A8(x);

    return func_00112CB0(self, y);
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_003D6F6C_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
