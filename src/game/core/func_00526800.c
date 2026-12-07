/**
 * @file func_00526800.c
 * @brief Validated wrapper.
 * @address 0x00526800
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned char u8;
s32 func_00673560(s32 v);
s32 *func_00412D20(void);
void func_00112CB0(s32 *self, s32 v);
s32 func_00526800(s32 *self, s32 a1, s32 a2)
{
    s32 *p;
    func_00673560(a2);
    p = func_00412D20();
    if (p == 0)
        return 0;
    func_00112CB0(self, ((u32)*(u8 *)((u8 *)p + 0xF) << 25) >> 28);
    return 1;
}
#else
#include "func_00526800_gcc_fallback.inc"
#endif
