/**
 * @file func_003F2810.c
 * @brief Validated wrapper.
 * @address 0x003F2810
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_003F2688(s32 a0, s32 *a1, s32 a2);
s32 func_003F2810(s32 a0, s32 a1, s32 a2)
{
    s32 r = func_003F2688(a0, &a1, a2);
    if (r == 0)
        return 0;
    *(u8 *)((u8 *)r + 0xBA) = (*(u8 *)((u8 *)r + 0xBA) & ~4) | (a2 << 2);
    return 1;
}
#else
#include "func_003F2810_gcc_fallback.inc"
#endif
