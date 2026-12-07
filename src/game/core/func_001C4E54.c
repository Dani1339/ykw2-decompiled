/**
 * @file func_001C4E54.c
 * @brief Chained transform-set wrapper with auxiliary call.
 * @address 0x001C4E54
 *
 * Validated with ARMCC 5.04 b82 (decomp.me compiler armcc_504_82).
 * Trimmed to 92 B; the following 12 B are the next function's guard.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 v);
s32 func_00671354(s32 obj, s32 x);
s32 func_0067333C(s32 a, s32 b);
s32 func_00121D8C(s32 v);
void func_00112CB0(s32 *self, s32 v);

s32 func_001C4E54(s32 *self, s32 **a1, s32 a2, s32 a3)
{
    s32 *p = (s32 *)a1[1];
    s32 obj = *p;
    s32 y = func_00671354(obj, func_0062549C(a2));

    if (y != 0) {
        func_0067333C(a2 + 8, (s32)a1);
        func_00112CB0(self, func_00121D8C(y));
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001C4E54_gcc_fallback.inc"
#endif
