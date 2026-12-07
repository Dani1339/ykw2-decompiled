/**
 * @file func_00551120.c
 * @brief Validated wrapper.
 * @address 0x00551120
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef short s16;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112D58(s32 *self, s32 v);
s32 func_00551120(s32 *self, s32 **a1)
{
    s32 *p = *a1;
    s32 *q;
    if (p == 0)
        func_002FDB2C();
    q = (s32 *)p[4];
    if (q == 0)
        return 0;
    return func_00112D58(self, *(s16 *)((u8 *)q + 8));
}
#else
#include "func_00551120_gcc_fallback.inc"
#endif
