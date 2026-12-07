/**
 * @file func_00548334.c
 * @brief Literal-argument chain wrapper.
 * @address 0x00548334
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch jzJ9e, 0/1200). Literal 0x008156D9.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00673560(s32 v);
s32 func_003AECC4(void *p, s32 v);
s32 func_00112D58(s32 *self, s32 v);

s32 func_00548334(s32 *self, s32 a1, s32 a2)
{
    return func_00112D58(self, func_003AECC4((void *)0x008156D9, func_00673560(a2)));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_00548334_gcc_fallback.inc"
#endif
