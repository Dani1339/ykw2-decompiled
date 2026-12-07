/**
 * @file func_00534B64.c
 * @brief Validated wrapper.
 * @address 0x00534B64
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00153DF0(s32 p);
void func_00141244(s32 p);
void func_003C5B4C(s32 *self);

void func_00534B64(s32 *self)
{
    func_00153DF0((s32)self + 0x850);
    func_00141244((s32)self + 0x858);
    func_003C5B4C(self);
}
#else
#include "func_00534B64_gcc_fallback.inc"
#endif
