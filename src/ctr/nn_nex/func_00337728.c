/**
 * @file func_00337728.c
 * @brief Small validated wrapper.
 * @address 0x00337728
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00357A84(u8 *p);

s32 func_00337728(s32 *self, s32 v)
{
    self[0] = v;
    return func_00357A84((u8 *)self + 4) - 4;
}
#else
#include "func_00337728_gcc_fallback.inc"
#endif
