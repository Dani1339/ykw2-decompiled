/**
 * @file func_00554310.c
 * @brief Validated wrapper.
 * @address 0x00554310
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00112D58(s32 *self, s32 v);
s32 func_00554310(s32 *self, s32 *a1)
{
    s32 *p = *(s32 **)a1;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return 0;
    return func_00112CB0(self, (s32)*(u16 *)((u8 *)q + 0x68));
}
#else
#include "func_00554310_gcc_fallback.inc"
#endif
