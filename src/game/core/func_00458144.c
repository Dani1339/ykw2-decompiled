/**
 * @file func_00458144.c
 * @brief Validated wrapper.
 * @address 0x00458144
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_005823A4(s32 v);
s32 func_00458144(s32 *p)
{
    s32 v = p[1];
    if (v != 0)
        return func_005823A4(v);
    return 0;
}
#else
#include "func_00458144_gcc_fallback.inc"
#endif
