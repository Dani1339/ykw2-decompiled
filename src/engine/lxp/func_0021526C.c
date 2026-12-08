/**
 * @file func_0021526C.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x0021526C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0021F430(s32 v, s32 a0);
s32 func_0021526C(u8 *p, s32 a0)
{
    if (p[0x18F] != 0xD)
        return 0;
    return func_0021F430(*(s32 *)(p + 0x198), a0);
}
#else
#include "func_0021526C_gcc_fallback.inc"
#endif
