/**
 * @file func_001ED36C.c
 * @brief Resolve, transform and set with a preserved self pointer.
 * @address 0x001ED36C
 *
 * Validated by family with ARMCC 5.04 b82 (decomp.me compiler armcc_504_82).
 * Trimmed to 72 B; the following 12 B are the next function's guard.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_00671418(s32 obj, s32 x);
s32 func_00627B1C(void);
void func_00112CB0(s32 *self, s32 v);

s32 func_001ED36C(s32 *self, s32 **a1, s32 a2)
{
    s32 x = func_0062549C(a2);
    s32 *p = (s32 *)a1[1];
    s32 *s = self;
    s32 y = func_00671418(*p, x);

    if (y != 0) {
        s32 z = func_00627B1C();
        func_00112CB0(s, z);
        return 1;
    }
    return 0;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001ED36C_gcc_fallback.inc"
#endif
