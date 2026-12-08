/**
 * @file func_00526A1C.c
 * @brief Validated wrapper.
 * @address 0x00526A1C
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
extern u8 data_008156DA;
s32 *func_005E4238(s32 p, s32 v);
s32 func_0062549C(s32 v);
void func_00526A1C(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_0062549C(a2);
    s32 r = 0;
    s32 *q = func_005E4238((s32)&data_008156DA, v);
    if (q != 0)
        r = q[0x2C / 4];
    func_00112D58(self, r);
}
#else
#include "func_00526A1C_gcc_fallback.inc"
#endif
