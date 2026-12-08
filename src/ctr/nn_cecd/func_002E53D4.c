/**
 * @file func_002E53D4.c
 * @brief Validated wrapper.
 * @address 0x002E53D4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0030CBF8(s32 v);
s32 func_002E53D4(s32 *p)
{
    s32 v = p[33];
    if (v != 0)
        return func_0030CBF8(v);
    return 0;
}
#else
#include "func_002E53D4_gcc_fallback.inc"
#endif
