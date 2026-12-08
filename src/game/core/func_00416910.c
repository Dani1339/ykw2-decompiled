/**
 * @file func_00416910.c
 * @brief Validated wrapper.
 * @address 0x00416910
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00416910(u32 idx, s32 *a1)
{
    s32 *p = *(s32 **)a1;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return 0;
    idx = (u16)idx;
    s32 *arr = (s32 *)((u8 *)q + 0x650);
    return (arr[idx >> 5] & (1 << (idx & 31))) != 0;
}
#else
#include "func_00416910_gcc_fallback.inc"
#endif
