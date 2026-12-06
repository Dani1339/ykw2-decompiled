/**
 * @file func_00493D3C.c
 * @brief Chained tail-call wrapper over an argument.
 * @address 0x00493D3C
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch TWWe6, score 0/900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00673560(s32 v);
s32 func_0040E594(s32 v);
s32 func_00112D58(s32 *self, s32 v);

s32 func_00493D3C(s32 *self, s32 a1, s32 a2)
{
    return func_00112D58(self, func_0040E594(func_00673560(a2)));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00493D3C_gcc_fallback.inc"
#endif
