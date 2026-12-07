/**
 * @file func_005934A8.c
 * @brief Five-argument stack wrapper.
 * @address 0x005934A8
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch CDMvQ, 0/600).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_00592BA0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);

void func_005934A8(s32 a0, s32 a1, s32 a2)
{
    func_00592BA0(a0, a1, a2, 5, 0xa0);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_005934A8_gcc_fallback.inc"
#endif
