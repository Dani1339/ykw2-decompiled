/**
 * @file func_00340858.c
 * @brief Validated wrapper.
 * @address 0x00340858
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_005EDE98(s32 v);
s32 func_00340858(s32 p)
{
    if (p)
        return func_005EDE98(p);
    return 0;
}
#else
#include "func_00340858_gcc_fallback.inc"
#endif
