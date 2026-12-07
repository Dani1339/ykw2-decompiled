/**
 * @file func_0021418C.c
 * @brief Chained field transform guarded by a state byte.
 * @address 0x0021418C
 *
 * Validated by family with ARMCC 4.1 b1049 (scratch eK8k8, 0/1600).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
s32 func_00628D7C(s32 v);
s32 func_001318A4(s32 a, s32 b, s32 c);

s32 func_0021418C(s32 *self, s32 a1, s32 a2)
{
    if (*((u8 *)self + 0x18F) != 9)
        return 0;

    s32 x = func_00628D7C(self[0x198 / 4]);
    return func_001318A4(self[0x198 / 4], x, a2);
}
#endif

#ifndef __ARMCC_VERSION
#include "func_0021418C_gcc_fallback.inc"
#endif
