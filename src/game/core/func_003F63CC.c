/**
 * @file func_003F63CC.c
 * @brief Small validated wrapper.
 * @address 0x003F63CC
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_005D2D2C(s32 *self);

void func_003F63CC(s32 *self)
{
    func_005D2D2C(self);
    if (*((u8 *)self + 0x56E) != 0)
        *((u8 *)self + 0x56E) = 0;
}

#else
#include "func_003F63CC_gcc_fallback.inc"
#endif
