/**
 * @file func_00454910.c
 * @brief Validated wrapper.
 * @address 0x00454910
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0061F560(s32 *self);
s32 func_00454910(s32 *self, u8 *a1)
{
    s32 *q = *(s32 **)(a1 + 0x10);
    s32 *p = *(s32 **)q;
    *((u8 *)p + 0x176) = (u8)func_0061F560(self);
    return 1;
}
#else
#include "func_00454910_gcc_fallback.inc"
#endif
