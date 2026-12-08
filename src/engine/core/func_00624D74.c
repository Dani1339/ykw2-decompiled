/**
 * @file func_00624D74.c
 * @brief Adjusted-argument tail-call.
 * @address 0x00624D74
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00630420(s32 v);
s32 func_00624D74(s32 p)
{
    return func_00630420(p + 0xA9C);
}
#else
#include "func_00624D74_gcc_fallback.inc"
#endif
