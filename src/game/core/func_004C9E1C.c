/**
 * @file func_004C9E1C.c
 * @brief Validated wrapper.
 * @address 0x004C9E1C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00673560(s32 v);
s32 func_0055D920(s32 a, s32 b);
void func_00112D58(s32 *self, s32 v);

void func_004C9E1C(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673560(a2);
    s32 w = func_0055D920(1, v);
    func_00112D58(self, w);
}
#else
#include "func_004C9E1C_gcc_fallback.inc"
#endif
