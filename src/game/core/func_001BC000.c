/**
 * @file func_001BC000.c
 * @brief Virtual-wrapper setter.
 * @address 0x001BC000
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch dakCR, score 0/1700). Trimmed to 68 B.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_00671354(s32 obj, s32 x);
s32 func_00621DA8(void);
void func_00112CB0(s32 *self, s32 v);

s32 func_001BC000(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = (s32 *)a1[1];
    s32 obj = *p;
    s32 x = func_0062549C(a2);
    s32 y = func_00671354(obj, x);

    if (y != 0) {
        func_00621DA8();
        func_00112CB0(self, 1);
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001BC000_gcc_fallback.inc"
#endif
