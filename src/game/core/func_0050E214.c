/**
 * @file func_0050E214.c
 * @brief Validated wrapper.
 * @address 0x0050E214
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_00112CB0(s32 *self, s32 v);
void func_0050E214(s32 *self, s32 **a1)
{
    s32 *p = *a1;
    s32 *q;
    s32 v;
    if (p == 0)
        func_002FDB2C();
    q = (s32 *)p[2];
    v = 0;
    if (q != 0)
        v = *(u8 *)((u8 *)q + 4);
    func_00112CB0(self, v);
}
#else
#include "func_0050E214_gcc_fallback.inc"
#endif
