/**
 * @file func_0047C8CC.c
 * @brief Validated wrapper.
 * @address 0x0047C8CC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0062549C(s32 v);
s32 func_0041D5D4(s32 a, s32 b, s32 c);
void func_00112CB0(s32 *self, s32 v);

void func_0047C8CC(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_0062549C(a2);
    s32 w = func_0041D5D4(v, 0, 2);
    func_00112CB0(self, w);
}
#else
#include "func_0047C8CC_gcc_fallback.inc"
#endif
