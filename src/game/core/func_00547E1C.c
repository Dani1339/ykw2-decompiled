/**
 * @file func_00547E1C.c
 * @brief Validated wrapper.
 * @address 0x00547E1C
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
extern u8 data_008156D9;
s32 func_003AEE98(s32 p, s32 v, s32 z);
s32 func_00673560(s32 v);
void func_00547E1C(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673560(a2);
    func_00112D58(self, func_003AEE98((s32)&data_008156D9, v, -1));
}
#else
#include "func_00547E1C_gcc_fallback.inc"
#endif
