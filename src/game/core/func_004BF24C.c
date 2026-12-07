/**
 * @file func_004BF24C.c
 * @brief Validated wrapper.
 * @address 0x004BF24C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00669940(s32 v);
s32 func_00412F08(s32 v);
s32 func_005B684C(s32 *self, s32 v);

s32 func_004BF24C(s32 *self, s32 a1, s32 *a2)
{
    s32 r = func_00669940(*a2);
    s32 w = func_00412F08(r);

    return func_005B684C(self, w);
}
#else
#include "func_004BF24C_gcc_fallback.inc"
#endif
