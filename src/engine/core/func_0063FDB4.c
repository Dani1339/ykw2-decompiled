/**
 * @file func_0063FDB4.c
 * @brief Validated wrapper.
 * @address 0x0063FDB4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0063D950(s32 v);
s32 func_0063FDB4(s32 *p)
{
    s32 v = p[0];
    if (v != 0)
        return func_0063D950(v);
    return 0;
}
#else
#include "func_0063FDB4_gcc_fallback.inc"
#endif
