/**
 * @file func_0030F9C4.c
 * @brief Validated wrapper.
 * @address 0x0030F9C4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0031EDE4(s32 a0, s32 *a1);
s32 func_0030F9C4(s32 a0, s32 a1)
{
    s32 s = a1;
    return func_0031EDE4(a0, &s);
}
#else
#include "func_0030F9C4_gcc_fallback.inc"
#endif
