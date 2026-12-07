/**
 * @file func_005678B4.c
 * @brief Validated wrapper.
 * @address 0x005678B4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_006490AC(s32 *p);
s32 func_005678B4(s32 **self)
{
    s32 *p = *self;
    if (p == 0)
        func_002FDB2C();
    return func_006490AC(p) == 0 ? 7 : 6;
}
#else
#include "func_005678B4_gcc_fallback.inc"
#endif
