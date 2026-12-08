/**
 * @file func_0065240C.c
 * @brief Validated wrapper.
 * @address 0x0065240C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0063090C(s32 v);
s32 func_0065240C(s32 *p)
{
    s32 v = p[1];
    if (v != 0)
        return func_0063090C(v);
    return 0;
}
#else
#include "func_0065240C_gcc_fallback.inc"
#endif
