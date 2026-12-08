/**
 * @file func_004FFA14.c
 * @brief Validated wrapper.
 * @address 0x004FFA14
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00673560(s32 v);
s32 func_00605220(s32 p, s32 v, s32 z);
extern s32 data_00815178;
s32 func_004FFA14(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673560(a2);
    if (v != 0)
        func_00605220(data_00815178, v, 0);
    return func_00112CB0(self, 1);
}
#else
#include "func_004FFA14_gcc_fallback.inc"
#endif
