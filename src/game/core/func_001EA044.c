/**
 * @file func_001EA044.c
 * @brief Virtual-wrapper: resolves a value and applies it through a setter.
 * @address 0x001EA038
 *
 * Validated by family with ARMCC 4.1 b1049 (representative func_001B0678,
 * decomp.me scratch cIDNR, score 0/1700). Extended to the full 80 B body with its leading a3 guard (scratch TRAUm, score 0/2000).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_00671354(s32 obj, s32 x);
s32 func_006750DC(void);
void func_00112CB0(s32 *self, s32 v);

s32 func_001EA044(s32 *self, s32 **a1, s32 a2, s32 a3)
{
    if (a3 == 0)
        return 0;

    s32 *p = (s32 *)a1[1];
    s32 obj = *p;
    s32 x = func_0062549C(a2);
    s32 y = func_00671354(obj, x);

    if (y != 0) {
        s32 z = func_006750DC();
        func_00112CB0(self, z);
        return 1;
    }
    return 0;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_001EA044_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
