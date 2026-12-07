/**
 * @file func_0025EDDC.c
 * @brief Small validated wrapper.
 * @address 0x0025EDDC
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0020303C(s32 v);
s32 func_01676FC(s32 v);

s32 func_0025EDDC(s32 *self)
{
    s32 n = func_01676FC(func_0020303C(self[9]));

    return ((n + 3) & ~3) + 0x2C;
}

#else
#include "func_0025EDDC_gcc_fallback.inc"
#endif
