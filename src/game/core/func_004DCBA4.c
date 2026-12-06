/**
 * @file func_004DCBA4.c
 * @brief Validates the global object and forwards the arguments.
 * @address 0x004DCBA4
 *
 * Boundary-corrected from the catalogued body entry; the real function
 * starts eight bytes earlier with the global load. Validated with ARMCC
 * 4.1 b1049 (body score 0; the full target differs only in the pool
 * symbol name, same address).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
extern s32 *g_008152DC;

__declspec(noreturn) void func_002FDB2C(void);
void func_00477348(s32 *obj, s32 a, s32 b);

s32 func_004DCBA4(s32 a, s32 b)
{
    s32 *obj = g_008152DC;

    if (obj == 0)
        func_002FDB2C();
    func_00477348(obj, a, b);
    return 1;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_004DCBA4_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
