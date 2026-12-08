/**
 * @file func_0059ADB4.c
 * @brief Adjusted-argument tail-call.
 * @address 0x0059ADB4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0059AB48(s32 p);
s32 func_001527A4(s32 a, s32 b, s32 c);
s32 func_0059ADB4(s32 p)
{
    return func_001527A4(p + 0xD4, func_0059AB48(p), 0x3C);
}
#else
#include "func_0059ADB4_gcc_fallback.inc"
#endif
