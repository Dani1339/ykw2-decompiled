/**
 * @file func_0033A374.c
 * @brief Validated wrapper.
 * @address 0x0033A374
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_005EEE78(void);
void func_00340878(void *p);
void func_0033A374(s32 *self, s32 a1, s32 a2)
{
    self[0x88 / 4] = a1;
    self[0] = a2;
    func_00340878(func_005EEE78());
}
#else
#include "func_0033A374_gcc_fallback.inc"
#endif
