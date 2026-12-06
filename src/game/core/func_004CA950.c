/**
 * @file func_004CA950.c
 * @brief Chained tail-call wrapper over an argument.
 * @address 0x004CA950
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch P5GNS, score 0/900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_00412378(s32 v);
s32 func_00112D58(s32 *self, s32 v);

void func_004CA950(s32 *self, s32 a1, s32 a2)
{
    return func_00112D58(self, func_00412378(func_0062549C(a2)));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_004CA950_gcc_fallback.inc"
#endif
