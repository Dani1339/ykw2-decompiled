/**
 * @file func_004BFAE0.c
 * @brief Chained tail-call wrapper over a dereferenced value.
 * @address 0x004BFAE0
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch SjNrx, score 0/900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00669940(s32 v);
s32 func_0041550C(s32 v);
s32 func_005B684C(s32 *self, s32 v);

s32 func_004BFAE0(s32 *self, s32 a1, s32 *a2)
{
    return func_005B684C(self, func_0041550C(func_00669940(*a2)));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_004BFAE0_gcc_fallback.inc"
#endif
