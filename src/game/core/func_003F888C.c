/**
 * @file func_003F888C.c
 * @brief Validated wrapper.
 * @address 0x003F888C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
s32 func_0012952C(s32 a0, s32 a1);
s32 func_003AD5D0(s32 *p, s32 v);
void func_003F888C(s32 a0, s32 a1, s32 a2)
{
    s32 *p = (s32 *)func_0012952C(a0, a1);
    if (p == 0)
        return;
    func_003AD5D0(p, a2);
}

#else
#include "func_003F888C_gcc_fallback.inc"
#endif
