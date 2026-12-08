/**
 * @file func_005531D4.c
 * @brief Validated wrapper.
 * @address 0x005531D4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00625698(s32 v);
extern s32 *data_0081521C;
s32 func_005531D4(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00625698(a2);
    s32 *p = data_0081521C;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q != 0)
        *(s32 *)((u8 *)q + 0x844) = v;
    return func_00112CB0(self, 0);
}
#else
#include "func_005531D4_gcc_fallback.inc"
#endif
