/**
 * @file func_005E393C.c
 * @brief Validated wrapper.
 * @address 0x005E393C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_004674B8(s32 *self);
void func_0061B080(s32 *self, s32 a1, s32 a2, s32 a3);
void func_005E393C(s32 *self)
{
    func_004674B8(self);
    func_0061B080(self, 0, (s32)0xBF7CE45D, 0);
}
#else
#include "func_005E393C_gcc_fallback.inc"
#endif
