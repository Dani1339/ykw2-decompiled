/**
 * @file func_0031C858.c
 * @brief Chained call wrapper.
 * @address 0x0031C858
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00319084(s32 p);
s32 func_0031B44C(s32 p);
s32 func_002F1244(s32 p);
s32 func_002C5B0C(s32 p);

s32 func_0031C858(s32 *self, s32 v)
{
    s32 r;

    self[0] = v;
    r = func_00319084((s32)self + 0x34) - 0x28;
    r = func_0031B44C(r) - 0x0C;
    r = func_002F1244(r);
    return func_002C5B0C(r);
}
#else
#include "func_0031C858_gcc_fallback.inc"
#endif
