/**
 * @file func_0023CA8C.c
 * @brief Call and success flag.
 * @address 0x0023CA8C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
extern u32 data_0082D2A4;
u32 func_00352D4C(u32 v);
u32 func_0023CA8C(void)
{
    if (func_00352D4C(data_0082D2A4) & 0x80000000)
        return 0;
    return 1;
}
#else
#include "func_0023CA8C_gcc_fallback.inc"
#endif
