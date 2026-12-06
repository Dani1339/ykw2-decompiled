/**
 * @file func_002654E0.c
 * @brief Clears a field, refreshes a sub-object and tail-calls a helper.
 * @address 0x002654E0
 *
 * Same codegen as the validated LXP family func_0024E110 (ARMCC 4.1,
 * decomp.me scratch TMwfL, score 0/900).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_0025F598(s32 *value);
s32 func_00252A58(s32 *self);

s32 func_002654E0(s32 *self)
{
    self[6] = 0;
    func_0025F598((s32 *)((u8 *)self + 0xC));
    return func_00252A58(self);
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_002654E0_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
