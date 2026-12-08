/**
 * @file func_00621624.c
 * @brief Adjusted-argument tail-call.
 * @address 0x00621624
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00210E10(s32 v);
s32 func_00621624(s32 p)
{
    return func_00210E10(p + 0x488);
}
#else
#include "func_00621624_gcc_fallback.inc"
#endif
