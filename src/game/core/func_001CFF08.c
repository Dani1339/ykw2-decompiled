/**
 * @file func_001CFF08.c
 * @brief Validated wrapper.
 * @address 0x001CFF08
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00673434(s32 v);
s32 func_00616790(s32 a0, s32 a1);
void func_00112CB0(s32 *self, s32 v);
s32 func_001CFF08(s32 *self, s32 **a1, s32 a2)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 w = *p;
    s32 v = func_00673434(a2);
    func_00616790(w, v);
    func_00112CB0(self, 1);
    return 1;
}
#else
#include "func_001CFF08_gcc_fallback.inc"
#endif
