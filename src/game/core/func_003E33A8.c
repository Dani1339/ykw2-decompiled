/**
 * @file func_003E33A8.c
 * @brief Validated wrapper.
 * @address 0x003E33A8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_00606444(s32 v);
void func_00112CB0(s32 *self, s32 v);

void func_003E33A8(s32 *self, u8 *a1)
{
    s32 *q = *(s32 **)(a1 + 4);
    func_00606444(*q);
    func_00112CB0(self, 1);
}
#else
#include "func_003E33A8_gcc_fallback.inc"
#endif
