/**
 * @file func_001C3404.c
 * @brief Conditional virtual-dispatch wrapper.
 * @address 0x001C3404
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch HKusv, 0/1900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_006723A4(s32 obj, s32 x);
void func_00112CB0(s32 *self, s32 v);

s32 func_001C3404(s32 *self, s32 **a1, s32 a2)
{
    s32 obj = *((s32 *)a1[1]);
    s32 p = func_006723A4(obj, func_0062549C(a2));

    if (p != 0) {
        ((void (*)(s32 *))((s32 **)p)[0][0x18 / 4])(p);
        func_00112CB0(self, 1);
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001C3404_gcc_fallback.inc"
#endif
