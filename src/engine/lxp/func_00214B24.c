/**
 * @file func_00214B24.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x00214B24
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0022EE4C(s32 v, s32 a0, s32 a1);
s32 func_00214B24(u8 *p, s32 a0, s32 a1)
{
    if (p[0x18F] != 0x3)
        return 0;
    return func_0022EE4C(*(s32 *)(p + 0x198), a0, a1);
}
#else
#include "func_00214B24_gcc_fallback.inc"
#endif
