/**
 * @file func_00466740.c
 * @brief Small validated wrapper.
 * @address 0x00466740
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_005D2D2C(s32 *self);

void func_00466740(s32 *self)
{
    func_005D2D2C(self);
    if (*((u8 *)self + 0x571) != 0)
        *((u8 *)self + 0x571) = 0;
}

#else
#include "func_00466740_gcc_fallback.inc"
#endif
