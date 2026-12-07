/**
 * @file func_001D43BC.c
 * @brief Sign-extended offset wrapper.
 * @address 0x001D43BC
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch qEdvy, 0/1400).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00625698(s32 v);
s32 func_006740B0(s32 obj, s32 x);
void func_00112CB0(s32 *self, s32 v);

s32 func_001D43BC(s32 *self, s32 **a1, s32 a2)
{
    s32 obj = *((s32 *)a1[1]);
    s32 x = (s8)func_00625698(a2);

    func_00112CB0(self, func_006740B0(obj + 0x5D0, x));
    return 1;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001D43BC_gcc_fallback.inc"
#endif
