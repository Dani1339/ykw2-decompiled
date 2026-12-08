/**
 * @file func_005B9F34.c
 * @brief Validated wrapper.
 * @address 0x005B9F34
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
extern s32 *data_008151D4;
s32 func_004C8B48(s32 *p);
void func_005B9F34(s32 *self, s32 v)
{
    *(u8 *)((u8 *)self + 4) = (u8)v;
    s32 *p = data_008151D4;
    if (p == 0)
        func_002FDB2C();
    *(u8 *)((u8 *)p + 0x133) = 1;
    func_004C8B48(p);
}
#else
#include "func_005B9F34_gcc_fallback.inc"
#endif
