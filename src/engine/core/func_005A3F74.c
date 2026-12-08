/**
 * @file func_005A3F74.c
 * @brief Validated wrapper.
 * @address 0x005A3F74
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00112D58(s32 *self, s32 v);
extern s32 data_008151AC;
s32 func_00673560(s32 v);
s32 *func_00649050(s32 p);
s32 func_005A3F74(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673560(a2);
    s32 *p = (s32 *)data_008151AC;
    if (p == 0)
        func_002FDB2C();
    u8 *q = (u8 *)func_00649050((s32)p) + v * 0x9D * 8;
    if (q != 0 && (q[0x380] & 1))
        return func_00112D58(self, func_00661B30((s32)q));
    return func_00112D58(self, 0);
}
#else
#include "func_005A3F74_gcc_fallback.inc"
#endif
