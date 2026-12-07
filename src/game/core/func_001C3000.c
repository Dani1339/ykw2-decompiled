/**
 * @file func_001C3000.c
 * @brief Validated wrapper.
 * @address 0x001C3000
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00614404(s32 v, s32 a1, s32 a2, s32 a3, s32 a4);
void func_00112CB0(s32 *self, s32 v);
s32 func_001C3000(s32 *self, s32 **a1, s32 a2, s32 a3)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 zero = 0;
    s32 w = *p;
    s32 v = func_00614404(w, (s32)a1, a2, a3, zero);
    func_00112CB0(self, v);
    return 1;
}
#else
#include "func_001C3000_gcc_fallback.inc"
#endif
