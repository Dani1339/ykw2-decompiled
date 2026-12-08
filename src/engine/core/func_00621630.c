/**
 * @file func_00621630.c
 * @brief Adjusted-argument tail-call.
 * @address 0x00621630
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00210E48(s32 v);
s32 func_00621630(s32 p)
{
    return func_00210E48(p + 0x488);
}
#else
#include "func_00621630_gcc_fallback.inc"
#endif
