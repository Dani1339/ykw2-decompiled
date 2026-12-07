/**
 * @file func_003F7240.c
 * @brief Small validated wrapper.
 * @address 0x003F7240
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_00153DF0(u8 *p);
void func_005D2DA4(s32 *self);

void func_003F7240(s32 *self)
{
    func_00153DF0((u8 *)self + 0x574);
    func_005D2DA4(self);
}

#else
#include "func_003F7240_gcc_fallback.inc"
#endif
