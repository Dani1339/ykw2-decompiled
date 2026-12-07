/**
 * @file func_0052040C.c
 * @brief Dereference-and-set tail wrapper.
 * @address 0x0052040C
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch 2vfbv, 0/900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00608E90(s32 v);
void func_00112CB0(s32 *self, s32 v);

void func_0052040C(s32 *self, s32 **a1)
{
    func_00112CB0(self, func_00608E90(*(s32 *)a1[1]));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0052040C_gcc_fallback.inc"
#endif
