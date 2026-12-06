/**
 * @file func_00547DF4.c
 * @brief Resolves a value and forwards it through a setter.
 * @address 0x00547DF4
 *
 * Validated by family with ARMCC 4.1 b1049 (representative func_003D6F44,
 * decomp.me scratch 4qBtR, score 0/700). Boundary-trimmed to 28 B; the
 * following 12 B belong to the next function's real prologue.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00417A18(s32 *self);
s32 func_00112CB0(s32 *self, s32 v);

s32 func_00547DF4(s32 *self)
{
    s32 x = func_00417A18(self);

    return func_00112CB0(self, x);
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_00547DF4_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
