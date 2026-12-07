/**
 * @file func_00521724.c
 * @brief Validated wrapper.
 * @address 0x00521724
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0041233C(void);
void func_00112CB0(s32 *self, s32 v);

void func_00521724(s32 *self)
{
    func_0041233C();
    func_00112CB0(self, 1);
}
#else
#include "func_00521724_gcc_fallback.inc"
#endif
