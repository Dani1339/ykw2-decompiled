/**
 * @file func_004F39B0.c
 * @brief Validated wrapper.
 * @address 0x004F39B0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00673560(s32 v);
s32 func_003AEB34(s32 a0, s32 a1);
void func_00112CB0(s32 *self, s32 v);
void func_004F39B0(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673560(a2);
    func_003AEB34((s32)0x008156D9, v);
    func_00112CB0(self, 1);
}
#else
#include "func_004F39B0_gcc_fallback.inc"
#endif
