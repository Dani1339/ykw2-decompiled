/**
 * @file func_00215010.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x00215010
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0022EF80(s32 v);
s32 func_00215010(u8 *p)
{
    if (p[0x18F] != 0x3)
        return 0;
    return func_0022EF80(*(s32 *)(p + 0x198));
}
#else
#include "func_00215010_gcc_fallback.inc"
#endif
