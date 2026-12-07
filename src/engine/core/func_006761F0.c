/**
 * @file func_006761F0.c
 * @brief Small validated wrapper.
 * @address 0x006761F0
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_00178884(s32 *p);
void func_00153DF0(s32 *self);

void func_006761F0(s32 *self)
{
    s32 *base = (s32 *)((u8 *)self - 0x74);

    func_00178884(base);
    func_00153DF0(base + 0x1D);
}
#else
#include "func_006761F0_gcc_fallback.inc"
#endif
