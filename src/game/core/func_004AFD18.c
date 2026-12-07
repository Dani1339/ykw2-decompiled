/**
 * @file func_004AFD18.c
 * @brief Validated wrapper.
 * @address 0x004AFD18
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_00112CB0(s32 *self, s32 v);

s32 func_004AFD18(s32 *self, u8 *a1)
{
    s32 *q = *(s32 **)(a1 + 4);
    s32 *r = *(s32 **)q;

    func_00112CB0(self, *((u8 *)r + 0xC4C));
    return 1;
}
#else
#include "func_004AFD18_gcc_fallback.inc"
#endif
