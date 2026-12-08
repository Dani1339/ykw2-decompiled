/**
 * @file func_00673DB8.c
 * @brief Global address thunk.
 * @address 0x00673DB8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_00867CF8;
s32 func_0022FE68(s32 a);
s32 func_00673DB8(void)
{
    return func_0022FE68((s32)&data_00867CF8);
}
#else
#include "func_00673DB8_gcc_fallback.inc"
#endif
