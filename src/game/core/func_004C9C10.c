/**
 * @file func_004C9C10.c
 * @brief Validated wrapper.
 * @address 0x004C9C10
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00607044(s32 v);
void func_00112CB0(s32 *self, s32 v);
void func_004C9C10(s32 *self, s32 **a1)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 v = func_00607044(*p);
    func_00112CB0(self, v);
}
#else
#include "func_004C9C10_gcc_fallback.inc"
#endif
