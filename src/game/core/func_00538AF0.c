/**
 * @file func_00538AF0.c
 * @brief Validated wrapper.
 * @address 0x00538AF0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00538AF0(s32 *self, s32 *a1)
{
    s32 *p = *(s32 **)a1;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return func_00112CB0(self, 0);
    return func_00112CB0(self, (s32)((((u8 *)q)[0x1B6] >> 4) & 1));
}
#else
#include "func_00538AF0_gcc_fallback.inc"
#endif
