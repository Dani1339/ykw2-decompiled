/**
 * @file func_001EA580.c
 * @brief Three-argument transform and setter wrapper.
 * @address 0x001EA580
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch 74Ftp, 0/1500).
 * Trimmed to 60 B; the following 12 B are the next function's guard.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_0025D650(s32 obj, s32 x, s32 z);
void func_00112CB0(s32 *self, s32 v);

s32 func_001EA580(s32 *self, s32 **a1, s32 a2)
{
    s32 obj = *((s32 *)a1[1]);
    s32 y = func_0025D650(obj, func_0062549C(a2), 1);

    func_00112CB0(self, y);
    return 1;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001EA580_gcc_fallback.inc"
#endif
