/**
 * @file func_00206E18.c
 * @brief Validated wrapper.
 * @address 0x00206E18
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00207E30(s32 *self, s32 a1, s32 a2);
void func_00206E18(s32 *self, s32 v)
{
    func_00207E30(self, 0, 0);
    self[0x194 / 4] = v;
}
#else
#include "func_00206E18_gcc_fallback.inc"
#endif
