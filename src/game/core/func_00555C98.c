/**
 * @file func_00555C98.c
 * @brief Validated wrapper.
 * @address 0x00555C98
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned char u8;
s32 func_00673560(s32 v);
s32 *func_003ADF08(s32 a0, s32 a1);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00555C98(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673560(a2);
    s32 *p = func_003ADF08((s32)0x008156D8, v);
    u32 w;
    if (p == 0)
        return 0;
    w = *(u32 *)((u8 *)p + 0x58);
    return func_00112CB0(self, (w << 11) >> 31);
}
#else
#include "func_00555C98_gcc_fallback.inc"
#endif
