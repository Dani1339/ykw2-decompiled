/**
 * @file func_004BC91C.c
 * @brief Validated wrapper.
 * @address 0x004BC91C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00259CB8(s32 v);
s32 func_004BC91C(s32 *p)
{
    s32 v = p[1];
    if (v != 0)
        return func_00259CB8(v);
    return 0;
}
#else
#include "func_004BC91C_gcc_fallback.inc"
#endif
