/**
 * @file func_001D4914.c
 * @brief Boolean forwarding wrapper.
 * @address 0x001D4908
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch u3hcr, score 0/1600). Extended to the full 76 B body with its leading a3 guard (ARMCC 4.1).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_006723A4(s32 obj, s32 x);
void func_00112CB0(s32 *self, s32 v);

s32 func_001D4914(s32 *self, s32 *a1, s32 a2, s32 a3)
{
    if (a3 == 0)
        return 0;

    s32 *p = (s32 *)a1[1];
    s32 obj = *p;
    s32 x = func_0062549C(a2);
    s32 y = func_006723A4(obj, x);

    func_00112CB0(self, y != 0);
    return 1;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001D4914_gcc_fallback.inc"
#endif
