/**
 * @file func_00595CB0.c
 * @brief Float-argument initializer wrapper.
 * @address 0x00595CB0
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch pBX79, 0/1000). Float bits 0xE12FFF1E.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_00135B2C(void *p, float f);

s32 func_00595CB0(s32 *self, s32 **a1)
{
    func_00135B2C((char *)a1[1] + 0x1754, -2.0291020897675903e+20f);
    return *((s8 *)self + 4);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00595CB0_gcc_fallback.inc"
#endif
