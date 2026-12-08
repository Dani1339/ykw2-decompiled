/**
 * @file func_00551634.c
 * @brief Validated wrapper.
 * @address 0x00551634
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_003D31F4(s32 *q, s32 a, s32 b);
s32 func_00551634(s32 *self)
{
    s32 *p = *(s32 **)self;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return 0;
    func_003D31F4(q, 0, 1);
    return 1;
}
#else
#include "func_00551634_gcc_fallback.inc"
#endif
