/**
 * @file func_001BD28C.c
 * @brief Conditional virtual-dispatch and setter wrapper.
 * @address 0x001BD28C
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch FkxQ4, 0/2000).
 * Trimmed to 80 B; the following 12 B are the next function's guard.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_00671418(s32 obj, s32 x);
void func_00112CB0(s32 *self, s32 v);

s32 func_001BD28C(s32 *self, s32 **a1, s32 a2)
{
    s32 x = func_0062549C(a2);
    s32 p = func_00671418(*((s32 *)a1[1]), x);
    s32 *s = self;

    if (p != 0) {
        s32 z = ((s32 (*)(s32 *))((s32 **)p)[0][0x28 / 4])(p);
        func_00112CB0(s, z);
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001BD28C_gcc_fallback.inc"
#endif
