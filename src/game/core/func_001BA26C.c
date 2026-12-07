/**
 * @file func_001BA26C.c
 * @brief Validated wrapper.
 * @address 0x001BA26C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00673434(s32 v);
s32 func_00673560(s32 a0, s32 a1);
void func_00615924(s32 a0, s32 a1, s32 a2);
void func_00112CB0(s32 *self, s32 v);
s32 func_001BA26C(s32 *self, s32 **a1, s32 *a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    s32 v = func_00673434((s32)a2 + 8);
    s32 w = func_00673560((s32)a2, (s32)a1);
    func_00615924(base, w, v);
    func_00112CB0(self, 1);
    return 1;
}
#else
#include "func_001BA26C_gcc_fallback.inc"
#endif
