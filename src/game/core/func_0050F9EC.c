/**
 * @file func_0050F9EC.c
 * @brief Validated wrapper.
 * @address 0x0050F9EC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00625698(s32 v);
s32 func_00413150(s32 v);
void func_00112CB0(s32 *self, s32 v);

s32 func_0050F9EC(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00625698(a2);
    s32 w = func_00413150(v);
    func_00112CB0(self, w);
    return 1;
}
#else
#include "func_0050F9EC_gcc_fallback.inc"
#endif
