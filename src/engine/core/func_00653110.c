/**
 * @file func_00653110.c
 * @brief Validated wrapper.
 * @address 0x00653110
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_006ED4E8(s32 *p, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_00653110(s32 *self, s32 a1)
{
    return func_006ED4E8((s32 *)((u8 *)self + 4), a1, 0, 0, 0, 0);
}
#else
#include "func_00653110_gcc_fallback.inc"
#endif
