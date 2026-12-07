/**
 * @file func_004F1E70.c
 * @brief Validated wrapper.
 * @address 0x004F1E70
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00673560(s32 v);
s32 *func_00412D20(s32 v);
void func_00112CB0(s32 *self, s32 v);
s32 func_004F1E70(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_00673560(a2);
    s32 *p = func_00412D20(v);
    if (p != 0) {
        func_00112CB0(self, ((u8 *)p)[0xF] & 7);
        return 1;
    }
    return 0;
}
#else
#include "func_004F1E70_gcc_fallback.inc"
#endif
