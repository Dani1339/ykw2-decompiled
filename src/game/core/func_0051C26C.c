/**
 * @file func_0051C26C.c
 * @brief Validated wrapper.
 * @address 0x0051C26C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00112D58(s32 *self, s32 v);
extern u8 data_008156D8;
s32 *func_003AE724(s32 p, s32 v);
s32 func_0062549C(s32 v);
s32 func_0051C26C(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_0062549C(a2);
    s32 *r = func_003AE724((s32)&data_008156D8, v);
    if (r != 0)
        return func_00112D58(self, (s32)(*(u8 *)((u8 *)r + 0x18) & 0xF));
    return func_00112D58(self, 0);
}
#else
#include "func_0051C26C_gcc_fallback.inc"
#endif
