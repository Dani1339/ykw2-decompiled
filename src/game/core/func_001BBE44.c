/**
 * @file func_001BBE44.c
 * @brief Conditional transform and setter wrapper.
 * @address 0x001BBE44
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch LREP1, 0/1800).
 * Trimmed to 72 B; the following 12 B are the next function's guard.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_00671354(s32 obj, s32 x);
s32 func_0021605C(s32 p);
void func_00112CB0(s32 *self, s32 v);

s32 func_001BBE44(s32 *self, s32 **a1, s32 a2)
{
    s32 x = func_0062549C(a2);
    s32 p = func_00671354(*((s32 *)a1[1]), x);
    s32 *s = self;

    if (p != 0) {
        func_00112CB0(s, func_0021605C(p));
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001BBE44_gcc_fallback.inc"
#endif
