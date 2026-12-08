/**
 * @file func_0064900C.c
 * @brief Validated wrapper.
 * @address 0x0064900C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0065DD18(s32 v);
s32 func_0064900C(s32 *p)
{
    s32 v = p[0];
    if (v != 0)
        return func_0065DD18(v);
    return 0;
}
#else
#include "func_0064900C_gcc_fallback.inc"
#endif
