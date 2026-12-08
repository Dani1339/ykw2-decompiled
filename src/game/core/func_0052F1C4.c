/**
 * @file func_0052F1C4.c
 * @brief Validated wrapper.
 * @address 0x0052F1C4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_0052F1C4(s32 *self, s32 *a1)
{
    s32 *p = *(s32 **)a1;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return func_00112CB0(self, 0);
    q[1] = 0;
    return func_00112CB0(self, 1);
}
#else
#include "func_0052F1C4_gcc_fallback.inc"
#endif
