/**
 * @file func_00454940.c
 * @brief Validated wrapper.
 * @address 0x00454940
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
float func_0061F5D0(s32 *self);
s32 func_00454940(s32 *self, u8 *a1)
{
    s32 *q = *(s32 **)(a1 + 0x10);
    s32 *p = *(s32 **)q;
    *(float *)((u8 *)p + 0xD4) = func_0061F5D0(self);
    return 1;
}
#else
#include "func_00454940_gcc_fallback.inc"
#endif
