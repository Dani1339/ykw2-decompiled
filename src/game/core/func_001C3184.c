/**
 * @file func_001C3184.c
 * @brief Validated wrapper.
 * @address 0x001C3184
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00673434(s32 v);
s32 func_00201C18(s32 a0, s32 a1);
void func_00112CB0(s32 *self, s32 v);
s32 func_001C3184(s32 *self, s32 **a1, s32 a2, s32 a3)
{
    s32 *p = *(s32 **)((u8 *)a1 + 4);
    s32 base = *p;
    if (a3 == 1) {
        s32 v = func_00673434(a2);
        func_00112CB0(self, func_00201C18(base, v));
    }
    return 1;
}
#else
#include "func_001C3184_gcc_fallback.inc"
#endif
