/**
 * @file func_003101F4.c
 * @brief Validated wrapper.
 * @address 0x003101F4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0031A068(s32 p);
s32 func_00313A94(s32 p);
s32 func_002C5B0C(s32 p);
s32 func_003101F4(s32 *self, s32 v)
{
    self[0] = v;
    return func_002C5B0C(func_00313A94(func_0031A068((s32)self + 0x60) - 0x60));
}
#else
#include "func_003101F4_gcc_fallback.inc"
#endif
