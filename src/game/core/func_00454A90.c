/**
 * @file func_00454A90.c
 * @brief Validated wrapper.
 * @address 0x00454A90
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0061F560(s32 *self);

s32 func_00454A90(s32 *self, u8 *a1)
{
    s32 *q = *(s32 **)(a1 + 0x10);
    s32 *p = *(s32 **)q;
    s32 r = func_0061F560(self);

    *((u8 *)p + 0x17E) = (r != 0);
    return 1;
}
#else
#include "func_00454A90_gcc_fallback.inc"
#endif
