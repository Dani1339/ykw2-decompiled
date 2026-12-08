/**
 * @file func_00456D54.c
 * @brief Validated wrapper.
 * @address 0x00456D54
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00576AC4(s32 v);
s32 func_00456D54(s32 *p)
{
    s32 v = p[2];
    if (v != 0)
        return func_00576AC4(v);
    return 0;
}
#else
#include "func_00456D54_gcc_fallback.inc"
#endif
