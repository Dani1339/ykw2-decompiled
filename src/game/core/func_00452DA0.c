/**
 * @file func_00452DA0.c
 * @brief Small validated wrapper.
 * @address 0x00452DA0
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
float func_0061F5D0(s32 *self);

s32 func_00452DA0(s32 *self, s32 *a1)
{
    s32 *q = *(s32 **)((u8 *)a1 + 0x10);
    s32 *p = *(s32 **)q;
    float f = func_0061F5D0(self);

    *(float *)((u8 *)p + 0x74) = f;
    return 1;
}
#else
#include "func_00452DA0_gcc_fallback.inc"
#endif
