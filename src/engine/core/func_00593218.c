/**
 * @file func_00593218.c
 * @brief Five-argument stack wrapper.
 * @address 0x00593218
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch CDMvQ, 0/600).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_00592924(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);

void func_00593218(s32 a0, s32 a1, s32 a2)
{
    func_00592924(a0, a1, a2, 5, 0xa0);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00593218_gcc_fallback.inc"
#endif
