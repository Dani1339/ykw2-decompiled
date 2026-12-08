/**
 * @file func_00456794.c
 * @brief Validated wrapper.
 * @address 0x00456794
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0056CD1C(s32 v);
s32 func_00456794(s32 *p)
{
    s32 v = p[0];
    if (v != 0)
        return func_0056CD1C(v);
    return 0;
}
#else
#include "func_00456794_gcc_fallback.inc"
#endif
