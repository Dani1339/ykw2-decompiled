/**
 * @file func_0050FA18.c
 * @brief Validated wrapper.
 * @address 0x0050FA18
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
void func_003D60BC(s32 *p, s32 v);
void func_0050FA18(s32 **self)
{
    s32 *p = *self;
    if (p == 0)
        func_002FDB2C();
    func_003D60BC(p, 1);
}
#else
#include "func_0050FA18_gcc_fallback.inc"
#endif
