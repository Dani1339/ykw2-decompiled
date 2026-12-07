/**
 * @file func_00312E6C.c
 * @brief Validated wrapper.
 * @address 0x00312E6C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_002DFFC4(s32 p);
s32 func_002C5B0C(s32 p);

s32 func_00312E6C(s32 p)
{
    return func_002C5B0C(func_002DFFC4(p));
}
#else
#include "func_00312E6C_gcc_fallback.inc"
#endif
