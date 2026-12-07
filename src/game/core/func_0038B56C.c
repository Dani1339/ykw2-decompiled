/**
 * @file func_0038B56C.c
 * @brief Validated wrapper.
 * @address 0x0038B56C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_00172898(s32 *p);
void func_00172938(s32 *p);
void func_0038B56C(s32 *self, s32 *a1)
{
    s32 *p = (s32 *)((u8 *)a1 + 0x184);
    func_00172898(p);
    a1[0x180 / 4] = (s32)self;
    func_00172938(p);
}
#else
#include "func_0038B56C_gcc_fallback.inc"
#endif
