/**
 * @file func_004BF09C.c
 * @brief Validated wrapper.
 * @address 0x004BF09C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00412F08(s32 v);
s32 func_005B684C(s32 *self, s32 v);

s32 func_004BF09C(s32 *self)
{
    s32 r = func_00412F08((s32)0xB3E9494F);
    return func_005B684C(self, r);
}
#else
#include "func_004BF09C_gcc_fallback.inc"
#endif
