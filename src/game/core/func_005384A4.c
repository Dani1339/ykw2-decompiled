/**
 * @file func_005384A4.c
 * @brief Validated wrapper.
 * @address 0x005384A4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00625698(s32 v);
s32 func_003AE23C(s32 a0, s32 a1);
void func_00112CB0(s32 *self, s32 v);
void func_005384A4(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00625698(a2);
    s32 r = func_003AE23C((s32)0x008156D8, v);
    func_00112CB0(self, r);
}
#else
#include "func_005384A4_gcc_fallback.inc"
#endif
