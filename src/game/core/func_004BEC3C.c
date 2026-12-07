/**
 * @file func_004BEC3C.c
 * @brief Validated wrapper.
 * @address 0x004BEC3C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_005B6980(s32 a0, s32 a1);
void func_004BEC3C(s32 *self, s32 **a1)
{
    s32 *p = *a1;
    s32 *q;
    if (p == 0)
        func_002FDB2C();
    q = (s32 *)p[4];
    func_005B6980((s32)self, q != 0 ? *(u16 *)((u8 *)q + 0x76) : 0);
}
#else
#include "func_004BEC3C_gcc_fallback.inc"
#endif
