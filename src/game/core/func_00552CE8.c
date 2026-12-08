/**
 * @file func_00552CE8.c
 * @brief Validated wrapper.
 * @address 0x00552CE8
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
void func_00552CE8(s32 *self, s32 *a1)
{
    s32 *p = *(s32 **)a1;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0) {
        func_00112D58(self, 0);
        return;
    }
    func_00112D58(self, *(s32 *)((u8 *)q + 0x844));
}
#else
#include "func_00552CE8_gcc_fallback.inc"
#endif
