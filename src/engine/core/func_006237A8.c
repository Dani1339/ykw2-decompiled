/**
 * @file func_006237A8.c
 * @brief Validated wrapper.
 * @address 0x006237A8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_0014D530(s32 *self);
void func_0014D53C(s32 *self);
void func_006237A8(s32 *self)
{
    func_0014D530(self);
    self[0x34 / 4] = 0;
    __schedule_barrier();
    *(u8 *)((u8 *)self + 0x3B) &= ~2;
    func_0014D53C(self);
}
#else
#include "func_006237A8_gcc_fallback.inc"
#endif
