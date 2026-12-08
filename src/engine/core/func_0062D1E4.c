/**
 * @file func_0062D1E4.c
 * @brief Validated wrapper.
 * @address 0x0062D1E4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00632740(s32 v);
s32 func_0062D1E4(s32 *p)
{
    s32 v = p[119];
    if (v != 0)
        return func_00632740(v);
    return 0;
}
#else
#include "func_0062D1E4_gcc_fallback.inc"
#endif
