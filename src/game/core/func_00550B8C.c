/**
 * @file func_00550B8C.c
 * @brief Validated wrapper.
 * @address 0x00550B8C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_00112CB0(s32 *self, s32 v);
void func_00550B8C(s32 *self, s32 **a1)
{
    s32 *p = *a1;
    if (p == 0)
        func_002FDB2C();
    func_00112CB0(self, *(u8 *)((u8 *)p + 0x2F) != 0);
}
#else
#include "func_00550B8C_gcc_fallback.inc"
#endif
