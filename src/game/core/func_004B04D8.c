/**
 * @file func_004B04D8.c
 * @brief Validated wrapper.
 * @address 0x004B04D8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_003AEA58(s32 v);
void func_00112CB0(s32 *self, s32 v);
void func_004B04D8(s32 *self)
{
    s32 v = func_003AEA58((s32)0x008156D9);
    func_00112CB0(self, v);
}
#else
#include "func_004B04D8_gcc_fallback.inc"
#endif
