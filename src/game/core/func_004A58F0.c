/**
 * @file func_004A58F0.c
 * @brief Clears a field, runs two helpers and tail-calls.
 * @address 0x004A58F0
 *
 * Validated by family with ARMCC 4.1 b1049 (decomp.me scratch MlMq3, score 0/1200).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_00141244(s32 *p);
void func_00153DF0(s32 *p);
s32 func_004F61F0(s32 *self);

s32 func_004A58F0(s32 *self)
{
    *(s32 *)((u8 *)self + 0x864) = 0;
    func_00141244((s32 *)((u8 *)self + 0x858));
    func_00153DF0((s32 *)((u8 *)self + 0x850));
    return func_004F61F0(self);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_004A58F0_gcc_fallback.inc"
#endif
