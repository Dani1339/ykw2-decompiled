/**
 * @file func_00588B18.c
 * @brief Validated wrapper.
 * @address 0x00588B18
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00135B2C(s32 p, float f);
void func_003D8838(s32 *p, s32 a1, s32 a2);
void func_00588B18(s32 *self)
{
    func_00135B2C((s32)self, 1.0f);
    func_003D8838(self, (s32)0x3C17B22F, 0);
    func_00135B2C((s32)self, 1.0f);
}
#else
#include "func_00588B18_gcc_fallback.inc"
#endif
