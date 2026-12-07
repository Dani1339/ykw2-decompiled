/**
 * @file func_0067618C.c
 * @brief Validated wrapper.
 * @address 0x0067618C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_0017895C(s32 *p, s32 v);
void func_00153DF0(s32 *p);
void func_0067618C(s32 *self)
{
    s32 *base = (s32 *)((u8 *)self - 0x68);
    func_0017895C((s32 *)((u8 *)self - 0x64), 0);
    func_00153DF0((s32 *)((u8 *)base + 0x68));
}
#else
#include "func_0067618C_gcc_fallback.inc"
#endif
