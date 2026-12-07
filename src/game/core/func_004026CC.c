/**
 * @file func_004026CC.c
 * @brief Validated wrapper.
 * @address 0x004026CC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_003AF2E0(s32 v);
void func_00112CB0(s32 *self, s32 v);
void func_004026CC(s32 *self)
{
    func_00112CB0(self, func_003AF2E0(0x008156D9));
}
#else
#include "func_004026CC_gcc_fallback.inc"
#endif
