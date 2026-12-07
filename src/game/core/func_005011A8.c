/**
 * @file func_005011A8.c
 * @brief Validated wrapper.
 * @address 0x005011A8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0062549C(s32 v);
void func_00411B40(void);
void func_00112CB0(s32 *self, s32 v);
void func_005011A8(s32 *self, s32 a1, s32 a2)
{
    func_0062549C(a2);
    func_00411B40();
    func_00112CB0(self, 1);
}
#else
#include "func_005011A8_gcc_fallback.inc"
#endif
