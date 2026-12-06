/**
 * @file func_004DCB44.c
 * @brief Validates the global object and forwards the arguments.
 * @address 0x004DCB44
 *
 * Boundary-corrected from the catalogued body entry; the real function
 * starts eight bytes earlier with the global load. Validated with ARMCC
 * 4.1 b1049 (body score 0; the full target differs only in the pool
 * symbol name, same address).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
extern s32 *g_008153B4;

__declspec(noreturn) void func_002FDB2C(void);
s32 func_004A66FC(s32 *obj, s32 a, s32 b);

s32 func_004DCB44(s32 a, s32 b)
{
    s32 *obj = g_008153B4;

    if (obj == 0)
        func_002FDB2C();
    return func_004A66FC(obj, a, b) != 0;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_004DCB44_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
