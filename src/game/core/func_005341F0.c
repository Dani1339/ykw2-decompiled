/**
 * @file func_005341F0.c
 * @brief Validated wrapper.
 * @address 0x005341F0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00112D58(s32 *self, s32 v);
s32 func_0062549C(s32 v);
s32 func_00673560(s32 v);
extern s32 data_00815224;
s32 func_003DE6B8(s32 *q, s32 a, s32 b);
s32 func_005341F0(s32 *self, s32 a1, s32 a2)
{
    s32 *p = (s32 *)data_00815224;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return 0;
    s32 r = func_003DE6B8(q, 0, func_00673560(a2));
    s32 v;
    if (r & 0x800)
        v = 1;
    else
        v = 0;
    return func_00112CB0(self, v);
}
#else
#include "func_005341F0_gcc_fallback.inc"
#endif
