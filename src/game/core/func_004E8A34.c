/**
 * @file func_004E8A34.c
 * @brief Small validated wrapper.
 * @address 0x004E8A34
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_004BD130(u8 *p);
void func_003C796C(s32 *self);

void func_004E8A34(s32 *self)
{
    func_004BD130((u8 *)self + 0x688);
    func_003C796C(self);
}

#else
#include "func_004E8A34_gcc_fallback.inc"
#endif
