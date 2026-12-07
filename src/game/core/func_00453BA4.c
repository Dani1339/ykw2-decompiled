/**
 * @file func_00453BA4.c
 * @brief Validated wrapper.
 * @address 0x00453BA4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
s32 func_0061F560(s32 *self);

s32 func_00453BA4(s32 *self, u8 *a1)
{
    s32 *q = *(s32 **)(a1 + 0x10);
    s32 *p = *(s32 **)q;
    s8 v = (s8)func_0061F560(self);

    *((u8 *)p + 0xB8) = v;
    if ((u32)v >= 5)
        *((u8 *)p + 0xB8) = 0xFF;
    return 1;
}
#else
#include "func_00453BA4_gcc_fallback.inc"
#endif
