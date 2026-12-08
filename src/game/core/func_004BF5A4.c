/**
 * @file func_004BF5A4.c
 * @brief Validated wrapper.
 * @address 0x004BF5A4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_005B6980(s32 *self, s32 v);
void func_004BF5A4(s32 *self, s32 *a1)
{
    s32 *p = *(s32 **)a1;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return;
    func_005B6980(self, (s32)*(u8 *)((u8 *)q + 0x62));
}

#else
#include "func_004BF5A4_gcc_fallback.inc"
#endif
