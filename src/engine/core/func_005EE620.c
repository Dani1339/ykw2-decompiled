/**
 * @file func_005EE620.c
 * @brief Small validated wrapper.
 * @address 0x005EE620
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_005EDFF4(u8 *p);
s32 func_005F0318(s32 v);

s32 func_005EE620(s32 *self, s32 v)
{
    self[0] = v;
    return func_005F0318(func_005EDFF4((u8 *)self + 0x50) - 0x50);
}
#else
#include "func_005EE620_gcc_fallback.inc"
#endif
