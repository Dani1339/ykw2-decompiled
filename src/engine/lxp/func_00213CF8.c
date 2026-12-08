/**
 * @file func_00213CF8.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x00213CF8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0021CEFC(s32 v);
s32 func_00213CF8(u8 *p)
{
    if (p[0x18F] != 0x9)
        return 0;
    return func_0021CEFC(*(s32 *)(p + 0x198));
}
#else
#include "func_00213CF8_gcc_fallback.inc"
#endif
