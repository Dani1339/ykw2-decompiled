/**
 * @file func_002BE994.c
 * @brief Stack-slot transform wrapper.
 * @address 0x002BE994
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch janns, 0/800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00635E2C(s32 a0, s32 a1);
void func_002BF538(s32 *p, s32 a1);

void func_002BE994(s32 a0, s32 a1)
{
    s32 t = func_00635E2C(a0, a1);

    func_002BF538(&t, a1);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_002BE994_gcc_fallback.inc"
#endif
