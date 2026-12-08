/**
 * @file func_00627C68.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x00627C68
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_006293AC(s32 v, s32 a0);
s32 func_00627C68(u8 *p, s32 a0)
{
    if (p[0x18F] != 0xD)
        return 0;
    return func_006293AC(*(s32 *)(p + 0x198), a0);
}
#else
#include "func_00627C68_gcc_fallback.inc"
#endif
