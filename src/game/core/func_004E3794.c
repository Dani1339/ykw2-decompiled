/**
 * @file func_004E3794.c
 * @brief Small validated wrapper.
 * @address 0x004E3794
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00112CB0(s32 *self);

s32 func_004E3794(s32 *self)
{
    func_00112CB0(self);
    return 1;
}
#else
#include "func_004E3794_gcc_fallback.inc"
#endif
