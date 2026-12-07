/**
 * @file func_001E064C.c
 * @brief Conditional transform and setter wrapper.
 * @address 0x001E064C
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch qmIE5, 0/1800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_00671418(s32 obj, s32 x);
void func_00213C44(s32 p);
void func_00112CB0(s32 *self, s32 v);

s32 func_001E064C(s32 *self, s32 **a1, s32 a2)
{
    s32 x = func_0062549C(a2);
    s32 p = func_00671418(*((s32 *)a1[1]), x);
    s32 *s = self;

    if (p != 0) {
        func_00213C44(p);
        func_00112CB0(s, 1);
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001E064C_gcc_fallback.inc"
#endif
