/**
 * @file func_002682E8.c
 * @brief Adjusted-argument tail-call.
 * @address 0x002682E8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00141244(s32 v);
s32 func_002682E8(s32 p)
{
    return func_00141244(p + 0x117C);
}
#else
#include "func_002682E8_gcc_fallback.inc"
#endif
