/**
 * @file func_004E49E0.c
 * @brief Chained tail-call wrapper over an argument.
 * @address 0x004E49E0
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch P5GNS, score 0/900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_005E4710(s32 v);
s32 func_00112CB0(s32 *self, s32 v);

void func_004E49E0(s32 *self, s32 a1, s32 a2)
{
    return func_00112CB0(self, func_005E4710(func_0062549C(a2)));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_004E49E0_gcc_fallback.inc"
#endif
