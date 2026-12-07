/**
 * @file func_004797AC.c
 * @brief Validated wrapper.
 * @address 0x004797AC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
float func_0061F5D0(s32 **self);
s32 func_004797AC(s32 **self)
{
    s32 *a = *self;
    s32 *b = *(s32 **)((u8 *)a + 0x10);
    s32 *c = (s32 *)*b;
    float v = func_0061F5D0(self);
    *(float *)((u8 *)c + 0x88) = v;
    return 1;
}
#else
#include "func_004797AC_gcc_fallback.inc"
#endif
