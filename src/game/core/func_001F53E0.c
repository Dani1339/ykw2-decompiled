/**
 * @file func_001F53E0.c
 * @brief Sign-extended offset wrapper.
 * @address 0x001F53E0
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch qEdvy, 0/1400).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00625698(s32 v);
s32 func_0067434C(s32 obj, s32 x);
void func_00112CB0(s32 *self, s32 v);

s32 func_001F53E0(s32 *self, s32 **a1, s32 a2)
{
    s32 obj = *((s32 *)a1[1]);
    s32 x = (s8)func_00625698(a2);

    func_00112CB0(self, func_0067434C(obj + 0x5D0, x));
    return 1;
}
#endif

#ifndef __ARMCC_VERSION
#include "func_001F53E0_gcc_fallback.inc"
#endif
