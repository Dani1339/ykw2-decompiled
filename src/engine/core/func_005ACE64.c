/**
 * @file func_005ACE64.c
 * @brief Validated wrapper.
 * @address 0x005ACE64
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_0041B7A0(s32 *p);
void func_005ACE64(s32 **self)
{
    s32 *p = *self;
    if (p == 0)
        func_002FDB2C();
    *(u8 *)((u8 *)p + 0x903) = 1;
    func_0041B7A0(p);
}
#else
#include "func_005ACE64_gcc_fallback.inc"
#endif
