/**
 * @file func_00456DD0.c
 * @brief Validated wrapper.
 * @address 0x00456DD0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00576BDC(s32 v);
s32 func_00456DD0(s32 *p)
{
    s32 v = p[2];
    if (v != 0)
        return func_00576BDC(v);
    return 0;
}
#else
#include "func_00456DD0_gcc_fallback.inc"
#endif
