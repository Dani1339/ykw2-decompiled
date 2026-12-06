/**
 * @file func_005034CC.c
 * @brief Stores a helper result into a global field and reports success.
 * @address 0x005034CC
 *
 * Validated byte-exact against ARMCC 4.0 b821 (decomp.me scratch yLIiQ);
 * the five wrappers of this family share identical codegen.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
extern u8 g_00817CBC[];

s32 func_0061F560(void);

s32 func_005034CC(void)
{
    *(s32 *)(g_00817CBC + 0x14) = func_0061F560();

    return 1;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_005034CC_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
