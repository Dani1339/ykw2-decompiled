/**
 * @file func_003127B0.c
 * @brief Validated wrapper.
 * @address 0x003127B0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0031B44C(s32 p);
s32 func_00300540(s32 p);
s32 func_002EBF50(s32 p);
s32 func_002C5B0C(s32 p);

s32 func_003127B0(s32 *self, s32 v)
{
    s32 r;

    self[0] = v;
    r = func_0031B44C((s32)self + 0xF8) - 0x78;
    r = func_00300540(r) - 0x80;
    r = func_002EBF50(r);
    return func_002C5B0C(r);
}
#else
#include "func_003127B0_gcc_fallback.inc"
#endif
