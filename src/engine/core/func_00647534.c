/**
 * @file func_00647534.c
 * @brief Validated wrapper.
 * @address 0x00647534
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00647B60(s32 v);
s32 func_00647534(s32 *p)
{
    s32 v = p[0];
    if (v != 0)
        return func_00647B60(v);
    return 0;
}
#else
#include "func_00647534_gcc_fallback.inc"
#endif
