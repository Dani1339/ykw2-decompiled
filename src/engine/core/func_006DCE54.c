/**
 * @file func_006DCE54.c
 * @brief Small validated wrapper.
 * @address 0x006DCE54
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_005E96CC(s32 *p);
s32 func_0013A168(s32 v);

void func_006DCE54(s32 *self)
{
    s32 *p = *(s32 **)((u8 *)self + 0xC);

    if (p != 0)
        func_0013A168(func_005E96CC(p));
}

#else
#include "func_006DCE54_gcc_fallback.inc"
#endif
