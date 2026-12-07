/**
 * @file func_001F44D4.c
 * @brief Conditional transform and setter wrapper.
 * @address 0x001F44D4
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch qmIE5, 0/1800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_00671418(s32 obj, s32 x);
void func_00215364(s32 p);
void func_00112CB0(s32 *self, s32 v);

s32 func_001F44D4(s32 *self, s32 **a1, s32 a2)
{
    s32 x = func_0062549C(a2);
    s32 p = func_00671418(*((s32 *)a1[1]), x);
    s32 *s = self;

    if (p != 0) {
        func_00215364(p);
        func_00112CB0(s, 1);
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001F44D4_gcc_fallback.inc"
#endif
