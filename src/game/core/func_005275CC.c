/**
 * @file func_005275CC.c
 * @brief Validated wrapper.
 * @address 0x005275CC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_006256D0(s32 v);
void func_0013EEEC(void);
s32 func_00410644(void);
void func_00204494(s32 *self, s32 a1, s32 a2);
void func_005275CC(s32 *self, s32 a1, s32 a2)
{
    func_006256D0(a2);
    func_0013EEEC();
    func_00204494(self, a1, func_00410644());
}
#else
#include "func_005275CC_gcc_fallback.inc"
#endif
