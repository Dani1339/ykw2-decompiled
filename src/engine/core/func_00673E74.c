/**
 * @file func_00673E74.c
 * @brief Global guard and tail-call.
 * @address 0x00673E74
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_00867CF8;
s32 func_00131FA0(s32 a0, s32 a1);
s32 func_00673E74(s32 a0, s32 a1)
{
    if (a1 == 0)
        return 0;
    return func_00131FA0((s32)&data_00867CF8, a1);
}
#else
#include "func_00673E74_gcc_fallback.inc"
#endif
