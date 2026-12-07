/**
 * @file func_00546370.c
 * @brief Validated wrapper.
 * @address 0x00546370
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_005459E4(s32 *self, s32 v);
void func_0021A24C(s32 *p);
void func_00153DF0(s32 *p);
void func_00219310(s32 *p);
s32 func_00546370(s32 *self)
{
    func_005459E4(self, 0);
    func_0021A24C((s32 *)((u8 *)self + 0x60));
    func_00153DF0((s32 *)((u8 *)self + 0x88));
    func_00219310((s32 *)((u8 *)self + 4));
    func_0021A24C((s32 *)((u8 *)self + 4));
    func_00153DF0((s32 *)((u8 *)self + 0x2C));
    self[0x40 / 4] = 0;
    self[0x34 / 4] = 0;
    self[0x38 / 4] = 0;
    return 1;
}
#else
#include "func_00546370_gcc_fallback.inc"
#endif
