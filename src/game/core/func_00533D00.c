/**
 * @file func_00533D00.c
 * @brief Validated wrapper.
 * @address 0x00533D00
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_00112D58(s32 *self, s32 v);
void func_00533D00(s32 *self, s32 **a1)
{
    s32 *p = *a1;
    s32 *q;
    if (p == 0)
        func_002FDB2C();
    q = (s32 *)p[4];
    if (q == 0) {
        func_00112D58(self, 0);
        return;
    }
    func_00112D58(self, q[0x160 / 4]);
}
#else
#include "func_00533D00_gcc_fallback.inc"
#endif
