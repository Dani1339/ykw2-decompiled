/**
 * @file func_004BE3D4.c
 * @brief Small validated wrapper.
 * @address 0x004BE3D4
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0040E594(s32 v);
s32 func_005B684C(s32 *self, s32 v);

s32 func_004BE3D4(s32 *self)
{
    return func_005B684C(self, func_0040E594(0));
}

#else
#include "func_004BE3D4_gcc_fallback.inc"
#endif
