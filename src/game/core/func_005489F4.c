/**
 * @file func_005489F4.c
 * @brief Literal-argument chain wrapper.
 * @address 0x005489F4
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch jzJ9e, 0/1200). Literal 0x008156D9.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00673560(s32 v);
s32 func_003AED08(void *p, s32 v);
s32 func_00112CB0(s32 *self, s32 v);

s32 func_005489F4(s32 *self, s32 a1, s32 a2)
{
    return func_00112CB0(self, func_003AED08((void *)0x008156D9, func_00673560(a2)));
}
#endif

#ifndef __ARMCC_VERSION
#include "func_005489F4_gcc_fallback.inc"
#endif
