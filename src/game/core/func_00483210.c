/**
 * @file func_00483210.c
 * @brief Validated wrapper.
 * @address 0x00483210
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
extern s32 *data_008151EC;
s32 func_004C2B34(s32 *p, s32 v);
s32 func_005D2D64(s32 *self);
void func_00483210(s32 *self)
{
    s32 *p = data_008151EC;
    if (p == 0)
        func_002FDB2C();
    func_004C2B34(p, 1);
    func_005D2D64(self);
}
#else
#include "func_00483210_gcc_fallback.inc"
#endif
