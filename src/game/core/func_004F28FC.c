/**
 * @file func_004F28FC.c
 * @brief Validated wrapper.
 * @address 0x004F28FC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef signed char s8;
typedef unsigned char u8;
void func_00112CB0(s32 *self, s32 v);

s32 func_004F28FC(s32 *self, u8 **a1)
{
    u8 *p = *a1;
    func_00112CB0(self, (s8)p[0x4C58]);
    return 1;
}
#else
#include "func_004F28FC_gcc_fallback.inc"
#endif
