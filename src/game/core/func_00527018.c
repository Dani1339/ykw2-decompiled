/**
 * @file func_00527018.c
 * @brief Validated wrapper.
 * @address 0x00527018
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00413ADC(void);
void func_00112CB0(s32 *self, s32 v);

void func_00527018(s32 *self)
{
    func_00112CB0(self, func_00413ADC());
}
#else
#include "func_00527018_gcc_fallback.inc"
#endif
