/**
 * @file func_00215588.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x00215588
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00222DD0(s32 v, s32 a0, s32 a1, s32 a2);
s32 func_00215588(u8 *p, s32 a0, s32 a1, s32 a2)
{
    if (p[0x18F] != 0xD)
        return 0;
    return func_00222DD0(*(s32 *)(p + 0x198), a0, a1, a2);
}
#else
#include "func_00215588_gcc_fallback.inc"
#endif
