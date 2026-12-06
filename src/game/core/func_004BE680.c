/**
 * @file func_004BE680.c
 * @brief Chained tail-call wrapper over a dereferenced value.
 * @address 0x004BE680
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch SjNrx, score 0/900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00669940(s32 v);
s32 func_0041015C(s32 v);
s32 func_005B6980(s32 *self, s32 v);

s32 func_004BE680(s32 *self, s32 a1, s32 *a2)
{
    return func_005B6980(self, func_0041015C(func_00669940(*a2)));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_004BE680_gcc_fallback.inc"
#endif
