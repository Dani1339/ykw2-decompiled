/**
 * @file func_004B0170.c
 * @brief Validated wrapper.
 * @address 0x004B0170
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00673560(s32 v);
s32 func_003B63B0(void);
void func_00112CB0(s32 *self, s32 v);
s32 func_004B0170(s32 *self, s32 a1, s32 a2)
{
    s32 r;
    func_00673560(a2);
    r = func_003B63B0();
    func_00112CB0(self, r);
    return r;
}
#else
#include "func_004B0170_gcc_fallback.inc"
#endif
