/**
 * @file func_005006F4.c
 * @brief Validated wrapper.
 * @address 0x005006F4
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
extern s32 data_00815178;
s32 func_006088AC(s32 p, s32 v);
s32 func_00673434(s32 v);
void func_005006F4(s32 *self, s32 a1, s32 a2)
{
    s32 p = data_00815178;
    s32 v = func_00673434(a2);
    func_00112CB0(self, func_006088AC(p, v));
}
#else
#include "func_005006F4_gcc_fallback.inc"
#endif
