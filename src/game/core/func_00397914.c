/**
 * @file func_00397914.c
 * @brief Validated wrapper.
 * @address 0x00397914
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00274C94(s32 v);
s32 func_00397914(s32 *p)
{
    s32 v = p[71];
    if (v != 0)
        return func_00274C94(v);
    return 0;
}
#else
#include "func_00397914_gcc_fallback.inc"
#endif
