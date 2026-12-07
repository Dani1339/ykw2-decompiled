/**
 * @file func_00264374.c
 * @brief Validated wrapper.
 * @address 0x00264374
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_0012F784(s32 *self);
void func_0012F874(s32 v);
void func_00264374(s32 *self)
{
    func_0012F784(self);
    *((u8 *)self + 8) = 0;
    self[3] = 0;
    func_0012F874(0);
}
#else
#include "func_00264374_gcc_fallback.inc"
#endif
