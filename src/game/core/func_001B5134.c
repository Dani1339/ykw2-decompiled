/**
 * @file func_001B5134.c
 * @brief Conditional transform and setter wrapper.
 * @address 0x001B5134
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch fSs1q, 0/1900). Trimmed to 76 B; the following 12 B are the next function's guard.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_00671418(s32 obj, s32 x);
s32 func_00627318(s32 p);
void func_00204494(s32 *self, s32 **a1, s32 z);

s32 func_001B5134(s32 *self, s32 **a1, s32 a2)
{
    s32 x = func_0062549C(a2);
    s32 p = func_00671418(*((s32 *)a1[1]), x);

    if (p != 0) {
        s32 z = func_00627318(p);
        func_00204494(self, a1, z);
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001B5134_gcc_fallback.inc"
#endif
