/**
 * @file func_00673FD8.c
 * @brief Global address thunk.
 * @address 0x00673FD8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_00867CF8;
s32 func_0023050C(s32 a);
s32 func_00673FD8(void)
{
    return func_0023050C((s32)&data_00867CF8);
}
#else
#include "func_00673FD8_gcc_fallback.inc"
#endif
