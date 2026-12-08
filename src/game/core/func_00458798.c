/**
 * @file func_00458798.c
 * @brief Validated wrapper.
 * @address 0x00458798
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00577448(s32 v);
s32 func_00458798(s32 *p)
{
    s32 v = p[2];
    if (v != 0)
        return func_00577448(v);
    return 0;
}
#else
#include "func_00458798_gcc_fallback.inc"
#endif
