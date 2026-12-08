/**
 * @file func_002156F0.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x002156F0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00225260(s32 v);
s32 func_002156F0(u8 *p)
{
    if (p[0x18F] != 0xD)
        return 0;
    return func_00225260(*(s32 *)(p + 0x198));
}
#else
#include "func_002156F0_gcc_fallback.inc"
#endif
