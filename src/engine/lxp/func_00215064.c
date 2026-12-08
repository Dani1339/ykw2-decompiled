/**
 * @file func_00215064.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x00215064
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0020AE48(s32 v, s32 a0);
s32 func_00215064(u8 *p, s32 a0)
{
    if (p[0x18F] != 0x12)
        return 0;
    return func_0020AE48(*(s32 *)(p + 0x198), a0);
}
#else
#include "func_00215064_gcc_fallback.inc"
#endif
