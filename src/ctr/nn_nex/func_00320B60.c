/**
 * @file func_00320B60.c
 * @brief Small validated wrapper.
 * @address 0x00320B60
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0031C3E0(u8 *p);
s32 func_002C5B0C(s32 v);

s32 func_00320B60(s32 *self, s32 v)
{
    self[0] = v;
    return func_002C5B0C(func_0031C3E0((u8 *)self + 0x28) - 0x28);
}
#else
#include "func_00320B60_gcc_fallback.inc"
#endif
