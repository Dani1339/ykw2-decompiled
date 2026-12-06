/**
 * @file func_001BDD98.c
 * @brief Resolves a child value and applies it through a setter.
 * @address 0x001BDD98
 *
 * Validated by family with ARMCC 4.1 b1049 (representative func_001B1FA4,
 * decomp.me scratch 5fWdy, score 0/1400).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_0062549C(s32 a2);
s32 func_00631A2C(s32 obj, s32 x);
void func_00112CB0(s32 *self, s32 v);

s32 func_001BDD98(s32 *self, s32 *a1, s32 a2)
{
    s32 *p = (s32 *)a1[1];
    s32 obj = *p;
    s32 x = func_0062549C(a2);
    s32 y = func_00631A2C(obj, x);

    func_00112CB0(self, y);
    return 1;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_001BDD98_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
