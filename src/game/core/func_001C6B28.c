/**
 * @file func_001C6B28.c
 * @brief Conditional transform-set wrapper.
 * @address 0x001C6B28
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch qT0nj, 0/1700). Trimmed to 68 B.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_00671354(s32 obj, s32 x);
s32 func_00674F54(s32 p);
void func_00112D58(s32 *self, s32 v);

s32 func_001C6B28(s32 *self, s32 **a1, s32 a2)
{
    s32 obj = *((s32 *)a1[1]);
    s32 p = func_00671354(obj, func_0062549C(a2));

    if (p != 0) {
        func_00112D58(self, func_00674F54(p));
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001C6B28_gcc_fallback.inc"
#endif
