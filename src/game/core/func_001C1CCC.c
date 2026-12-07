/**
 * @file func_001C1CCC.c
 * @brief Transform and forward three-argument wrapper.
 * @address 0x001C1CCC
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch wajIR, 0/1600). Trimmed to 64 B.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_00611CAC(s32 obj, s32 x);
void func_00204494(s32 *self, s32 **a1, s32 y);

s32 func_001C1CCC(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = a1[1];
    s32 obj = *p;
    s32 y = func_00611CAC(obj, func_0062549C(a2));

    func_00204494(self, a1, y);
    return 1;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001C1CCC_gcc_fallback.inc"
#endif
