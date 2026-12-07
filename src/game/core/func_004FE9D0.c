/**
 * @file func_004FE9D0.c
 * @brief Validated wrapper.
 * @address 0x004FE9D0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_00258C94(s32 *self, s32 v, s32 n);
void func_004FE9F8(s32 *p, s32 v, s32 n);
void func_004FE9D0(s32 *self, s32 v)
{
    self[0xD4 / 4] = v;
    func_00258C94(self, v, 0x20);
    func_004FE9F8((s32 *)((u8 *)self + 0x6C), self[0xD4 / 4], 0x20);
}
#else
#include "func_004FE9D0_gcc_fallback.inc"
#endif
