/**
 * @file func_004F1E34.c
 * @brief Validated wrapper.
 * @address 0x004F1E34
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00673560(s32 v);
s32 *func_00412D20(void);
void func_00112CB0(s32 *self, s32 v);
s32 func_004F1E34(s32 *self, s32 a1, s32 a2)
{
    s32 *p;
    func_00673560(a2);
    p = func_00412D20();
    if (p == 0)
        return 0;
    func_00112CB0(self, *(u8 *)((u8 *)p + 0x11));
    return 1;
}
#else
#include "func_004F1E34_gcc_fallback.inc"
#endif
