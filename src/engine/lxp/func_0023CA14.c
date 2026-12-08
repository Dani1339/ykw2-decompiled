/**
 * @file func_0023CA14.c
 * @brief Call and success flag.
 * @address 0x0023CA14
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
extern u32 data_0082D2A4;
u32 func_00352C1C(u32 v);
u32 func_0023CA14(void)
{
    if (func_00352C1C(data_0082D2A4) & 0x80000000)
        return 0;
    return 1;
}
#else
#include "func_0023CA14_gcc_fallback.inc"
#endif
