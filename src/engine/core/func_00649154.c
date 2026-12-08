/**
 * @file func_00649154.c
 * @brief Validated wrapper.
 * @address 0x00649154
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00668940(s32 v);
s32 func_00649154(s32 *p)
{
    s32 v = p[6];
    if (v != 0)
        return func_00668940(v);
    return 0;
}
#else
#include "func_00649154_gcc_fallback.inc"
#endif
