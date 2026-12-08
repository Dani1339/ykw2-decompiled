/**
 * @file func_00673EBC.c
 * @brief Global address thunk.
 * @address 0x00673EBC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_00867CF8;
s32 func_00230294(s32 a);
s32 func_00673EBC(void)
{
    return func_00230294((s32)&data_00867CF8);
}
#else
#include "func_00673EBC_gcc_fallback.inc"
#endif
