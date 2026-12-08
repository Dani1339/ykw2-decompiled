/**
 * @file func_00673E5C.c
 * @brief Global address thunk.
 * @address 0x00673E5C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_00867CF8;
s32 func_00230270(s32 a);
s32 func_00673E5C(void)
{
    return func_00230270((s32)&data_00867CF8);
}
#else
#include "func_00673E5C_gcc_fallback.inc"
#endif
