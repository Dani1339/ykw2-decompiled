/**
 * @file func_005514F4.c
 * @brief Validated wrapper.
 * @address 0x005514F4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_003B024C(s32 *q, s32 *p);
s32 func_005514F4(s32 *self)
{
    s32 *p = *(s32 **)self;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return 0;
    func_003B024C(q, (s32 *)((u8 *)q + 0x14E));
    return 1;
}
#else
#include "func_005514F4_gcc_fallback.inc"
#endif
