/**
 * @file func_001B1E2C.c
 * @brief Dereference-transform-set wrapper.
 * @address 0x001B1E2C
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch r9v5u, 0/1400). Trimmed to 56 B; the following 12 B are the next function's guard.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_006101A0(s32 obj, s32 x);
void func_00112CB0(s32 *self, s32 v);

s32 func_001B1E2C(s32 *self, s32 **a1, s32 a2)
{
    s32 obj = *((s32 *)a1[1]);
    s32 y = func_006101A0(obj, func_0062549C(a2));

    func_00112CB0(self, y);
    return 1;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001B1E2C_gcc_fallback.inc"
#endif
