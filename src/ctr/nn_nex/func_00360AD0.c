/**
 * @file func_00360AD0.c
 * @brief Validated wrapper.
 * @address 0x00360AD0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_00355894(void);
s32 *func_00340F9C(s32 *p);
s32 *func_00356800(s32 *p);
s32 *func_00359BC4(s32 *p);
s32 *func_00360AD0(void)
{
    s32 *p = func_00355894();
    *p = 0x007F9B28;
    p = (s32 *)((u8 *)p + 0x14C);
    p = func_00340F9C(p);
    p = (s32 *)((u8 *)p + 0x10);
    p = func_00356800(p);
    p = (s32 *)((u8 *)p + 8);
    p = func_00359BC4(p);
    p = (s32 *)((u8 *)p - 0x164);
    return p;
}
#else
#include "func_00360AD0_gcc_fallback.inc"
#endif
