/**
 * @file func_003F7C5C.c
 * @brief Validated wrapper.
 * @address 0x003F7C5C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
u8 *func_0012952C(s32 a0, s32 a1);
void func_003AC70C(u8 *p, s32 a2);

void func_003F7C5C(s32 a0, s32 a1, s32 a2)
{
    u8 *p = func_0012952C(a0, a1);
    if (p != 0)
        func_003AC70C(p, a2);
}
#else
#include "func_003F7C5C_gcc_fallback.inc"
#endif
