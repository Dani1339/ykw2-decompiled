/**
 * @file func_0012C4AC.c
 * @brief Global address thunk.
 * @address 0x0012C4AC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_00867CF8;
s32 func_00121118(s32 a);
s32 func_0012C4AC(void)
{
    return func_00121118((s32)&data_00867CF8);
}
#else
#include "func_0012C4AC_gcc_fallback.inc"
#endif
