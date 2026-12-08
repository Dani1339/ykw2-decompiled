/**
 * @file func_00525D60.c
 * @brief Validated wrapper.
 * @address 0x00525D60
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
s32 func_00525D60(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673560(a2);
    s32 *p = (s32 *)data_008151AC;
    if (p == 0)
        func_002FDB2C();
    u8 *q = (u8 *)func_00649050((s32)p) + v * 0x9D * 8;
    if (q == 0)
        return func_00112CB0(self, 0);
    s32 *r = (s32 *)func_00412CFC(*(s32 *)(q + 0x384));
    if (r == 0)
        return func_00112D58(self, 0);
    return func_00112D58(self, *r);
}
#else
#include "func_00525D60_gcc_fallback.inc"
#endif
