/**
 * @file func_0065DA90.c
 * @brief Validated wrapper.
 * @address 0x0065DA90
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_003D8B08(s32 *p, s32 a1, s32 a2);
void func_003D8838(s32 *p, s32 a1, s32 a2);
s32 func_0065DA90(s32 *self, s32 *p)
{
    func_003D8B08(p, 0, self[0xC4 / 4]);
    func_003D8838(p, (s32)0xB369CE31, 1);
    return 1;
}
#else
#include "func_0065DA90_gcc_fallback.inc"
#endif
