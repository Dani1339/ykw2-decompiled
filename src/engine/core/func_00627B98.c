/**
 * @file func_00627B98.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x00627B98
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0062E53C(s32 v);
s32 func_00627B98(u8 *p)
{
    if (p[0x18F] != 0x8)
        return 0;
    return func_0062E53C(*(s32 *)(p + 0x198));
}
#else
#include "func_00627B98_gcc_fallback.inc"
#endif
