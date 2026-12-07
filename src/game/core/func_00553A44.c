/**
 * @file func_00553A44.c
 * @brief Validated wrapper.
 * @address 0x00553A44
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
void func_00112CB0(s32 *self, s32 v);
void func_00553A44(s32 *self, s32 **a1)
{
    s32 *p = *a1;
    s32 *q;
    if (p == 0)
        func_002FDB2C();
    q = (s32 *)p[2];
    if (q == 0) {
        func_00112CB0(self, -1);
        return;
    }
    func_00112CB0(self, q[2]);
}
#else
#include "func_00553A44_gcc_fallback.inc"
#endif
