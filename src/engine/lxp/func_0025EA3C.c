/**
 * @file func_0025EA3C.c
 * @brief Clears a field, refreshes a sub-object and returns the helper result.
 * @address 0x0025EA3C
 *
 * Validated byte-exact against ARMCC 4.0 b821 (decomp.me scratch TMwfL,
 * score 0/900); the seven functions of this family share identical codegen.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
void func_0025F598(s32 *value);
s32 func_00252A58(s32 *self);

s32 func_0025EA3C(s32 *self)
{
    self[6] = 0;
    func_0025F598((s32 *)((u8 *)self + 0xC));
    return func_00252A58(self);
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_0025EA3C_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
