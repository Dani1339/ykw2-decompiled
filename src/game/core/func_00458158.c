/**
 * @file func_00458158.c
 * @brief Validated wrapper.
 * @address 0x00458158
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00568FC8(s32 v);
s32 func_00458158(s32 *p)
{
    s32 v = p[0];
    if (v != 0)
        return func_00568FC8(v);
    return 0;
}
#else
#include "func_00458158_gcc_fallback.inc"
#endif
