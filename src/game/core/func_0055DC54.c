/**
 * @file func_0055DC54.c
 * @brief Adjusted-argument tail-call.
 * @address 0x0055DC54
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_003D89AC(s32 v);
s32 func_0055DC54(s32 p)
{
    return func_003D89AC(p + 0x1754);
}
#else
#include "func_0055DC54_gcc_fallback.inc"
#endif
