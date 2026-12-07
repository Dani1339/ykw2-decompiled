/**
 * @file func_0054B968.c
 * @brief Validated wrapper.
 * @address 0x0054B968
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef signed char s8;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_00112CB0(s32 *self, s32 v);

void func_0054B968(s32 *self, u8 **a1)
{
    u8 *p = *a1;
    if (p == 0)
        func_002FDB2C();
    func_00112CB0(self, (s8)p[0x22]);
}
#else
#include "func_0054B968_gcc_fallback.inc"
#endif
