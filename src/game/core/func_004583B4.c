/**
 * @file func_004583B4.c
 * @brief Validated wrapper.
 * @address 0x004583B4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0055B68C(s32 v);
s32 func_004583B4(s32 *p)
{
    s32 v = p[1];
    if (v != 0)
        return func_0055B68C(v);
    return 0;
}
#else
#include "func_004583B4_gcc_fallback.inc"
#endif
