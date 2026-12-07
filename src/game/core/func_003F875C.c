/**
 * @file func_003F875C.c
 * @brief Small validated wrapper.
 * @address 0x003F875C
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
typedef unsigned char u8;
u8 *func_0012952C(s32 a0, s32 a1);

void func_003F875C(s32 a0, s32 a1, u16 v)
{
    u8 *p = func_0012952C(a0, a1);

    if (p != 0)
        *(u16 *)(p + 0x3E) = v;
}
#else
#include "func_003F875C_gcc_fallback.inc"
#endif
