/**
 * @file func_004DCACC.c
 * @brief Validates the global object and forwards the arguments.
 * @address 0x004DCACC
 *
 * Boundary-corrected: the catalogued 0x004DCAD4 was the body; the real
 * entry loads the object from g_008152E4 eight bytes earlier. ARMCC 4.1
 * b1049 reproduces the full 60 B (decomp.me scratch 8vC6x; only the pool
 * symbol name differs from the literal).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
extern s32 *g_008152E4;

__declspec(noreturn) void func_002FDB2C(void);
s32 func_0040DBCC(s32 *obj, s32 zero, s32 b, s32 a);

s32 func_004DCACC(s32 a, s32 b)
{
    s32 *obj = g_008152E4;

    if (obj == 0)
        func_002FDB2C();
    return func_0040DBCC(obj, 0, a, b) != 0;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_004DCACC_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
