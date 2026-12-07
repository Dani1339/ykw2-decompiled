/**
 * @file func_0040D018.c
 * @brief Validated wrapper.
 * @address 0x0040D018
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00467530(s32 *self);
void func_0061B080(s32 *self, s32 a1, s32 a2, s32 a3);
void func_0040D018(s32 *self)
{
    func_00467530(self);
    func_0061B080(self, 0, (s32)0xF0798535, 0);
}
#else
#include "func_0040D018_gcc_fallback.inc"
#endif
