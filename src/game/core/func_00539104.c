/**
 * @file func_00539104.c
 * @brief Chained tail-call wrapper over an argument.
 * @address 0x00539104
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch P5GNS, score 0/900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00673560(s32 v);
s32 func_00416804(s32 v);
s32 func_00112CB0(s32 *self, s32 v);

void func_00539104(s32 *self, s32 a1, s32 a2)
{
    return func_00112CB0(self, func_00416804(func_00673560(a2)));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00539104_gcc_fallback.inc"
#endif
