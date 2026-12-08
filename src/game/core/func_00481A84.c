/**
 * @file func_00481A84.c
 * @brief Validated wrapper.
 * @address 0x00481A84
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
extern u8 data_008156D8;
s32 func_003AE82C(s32 p, s32 v);
s32 func_004A4368(s32 *self);
void func_00481A84(s32 *self)
{
    *(s32 *)((u8 *)self + 0x3068) = 0;
    *(u8 *)((u8 *)self + 0x306C) = 0;
    func_003AE82C((s32)&data_008156D8, 1);
    func_004A4368(self);
}
#else
#include "func_00481A84_gcc_fallback.inc"
#endif
