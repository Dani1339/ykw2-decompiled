/**
 * @file func_001BCFE0.c
 * @brief Virtual-wrapper setter.
 * @address 0x001BCFE0
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch dakCR, score 0/1700). Trimmed to 68 B.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_00671418(s32 obj, s32 x);
s32 func_00216664(void);
void func_00112CB0(s32 *self, s32 v);

s32 func_001BCFE0(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = (s32 *)a1[1];
    s32 obj = *p;
    s32 x = func_0062549C(a2);
    s32 y = func_00671418(obj, x);

    if (y != 0) {
        func_00216664();
        func_00112CB0(self, 1);
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001BCFE0_gcc_fallback.inc"
#endif
