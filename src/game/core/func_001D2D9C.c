/**
 * @file func_001D2D9C.c
 * @brief Resolve, transform and set a constant through a preserved self.
 * @address 0x001D2D9C
 *
 * Validated by family with ARMCC 4.1 b713 (decomp.me compiler armcc_41_713).
 * Trimmed to 72 B; the following 12 B are the next function's guard.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_00671354(s32 obj, s32 x);
s32 func_00213D4C(s32 y);
void func_00112CB0(s32 *self, s32 v);

s32 func_001D2D9C(s32 *self, s32 **a1, s32 a2)
{
    s32 x = func_0062549C(a2);
    s32 *p = (s32 *)a1[1];
    s32 *s = self;
    s32 y = func_00671354(*p, x);

    if (y != 0) {
        func_00213D4C(y);
        func_00112CB0(s, 1);
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001D2D9C_gcc_fallback.inc"
#endif
