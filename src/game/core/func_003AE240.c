/**
 * @file func_003AE240.c
 * @brief Validated wrapper.
 * @address 0x003AE240
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
s32 *func_0012952C(s32 *p);
s32 func_006422F8(s32 *p);
s32 func_003AE240(s32 **self)
{
    s32 *p = *self;
    if (p == 0)
        func_002FDB2C();
    do {
        s32 *q = (s32 *)p[4];
        s32 *r;
        if (q == 0)
            break;
        r = func_0012952C(q);
        if (r == 0)
            break;
        return func_006422F8(r);
    } while (0);
    return 0;
}
#else
#include "func_003AE240_gcc_fallback.inc"
#endif
