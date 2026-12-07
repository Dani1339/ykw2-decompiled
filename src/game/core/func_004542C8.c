/**
 * @file func_004542C8.c
 * @brief Small validated wrapper.
 * @address 0x004542C8
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0061F4D8(s32 *self);

s32 func_004542C8(s32 *self, u8 *a1)
{
    s32 *p = *(s32 **)(a1 + 0x10);

    p[1] = func_0061F4D8(self);
    return 1;
}
#else
#include "func_004542C8_gcc_fallback.inc"
#endif
