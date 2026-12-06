/**
 * @file func_004F172C.c
 * @brief Resolves a child value and applies it through a setter.
 * @address 0x004F172C
 *
 * Validated by family with ARMCC 4.1 b1049 (representative func_001B1FA4,
 * decomp.me scratch 5fWdy, score 0/1400).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00625698(s32 a2);
s32 func_00671094(s32 obj, s32 x);
void func_00112CB0(s32 *self, s32 v);

s32 func_004F172C(s32 *self, s32 *a1, s32 a2)
{
    s32 *p = (s32 *)a1[1];
    s32 obj = *p;
    s32 x = func_00625698(a2);
    s32 y = func_00671094(obj, x);

    func_00112CB0(self, y);
    return 1;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_004F172C_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
