/**
 * @file func_00627B34.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x00627B34
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00629ADC(s32 v, s32 a0);
s32 func_00627B34(u8 *p, s32 a0)
{
    if (p[0x18F] != 0xD)
        return 0;
    return func_00629ADC(*(s32 *)(p + 0x198), a0);
}
#else
#include "func_00627B34_gcc_fallback.inc"
#endif
