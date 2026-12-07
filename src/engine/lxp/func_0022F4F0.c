/**
 * @file func_0022F4F0.c
 * @brief Validated wrapper.
 * @address 0x0022F4F0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0013F298(s32 *self, s32 v);
s32 func_0014D748(s32 a, s32 v);

s32 func_0022F4F0(s32 *self, s32 v)
{
    s32 a = func_0013F298(self, v);
    s32 r = func_0014D748(a, v);

    self[0x164 / 4] = r;
    return r != 0 ? 1 : 0;
}
#else
#include "func_0022F4F0_gcc_fallback.inc"
#endif
