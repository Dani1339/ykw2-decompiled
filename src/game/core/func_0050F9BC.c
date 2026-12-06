/**
 * @file func_0050F9BC.c
 * @brief Chained tail-call wrapper over an argument.
 * @address 0x0050F9BC
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch TWWe6, score 0/900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_00412654(s32 v);
s32 func_00112CB0(s32 *self, s32 v);

s32 func_0050F9BC(s32 *self, s32 a1, s32 a2)
{
    return func_00112CB0(self, func_00412654(func_0062549C(a2)));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0050F9BC_gcc_fallback.inc"
#endif
