/**
 * @file func_00635E0C.c
 * @brief Stack-slot transform wrapper.
 * @address 0x00635E0C
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch janns, 0/800).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00635E2C(s32 a0, s32 a1);
void func_002BF654(s32 *p, s32 a1);

void func_00635E0C(s32 a0, s32 a1)
{
    s32 t = func_00635E2C(a0, a1);

    func_002BF654(&t, a1);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00635E0C_gcc_fallback.inc"
#endif
