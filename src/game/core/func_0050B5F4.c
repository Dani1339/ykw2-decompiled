/**
 * @file func_0050B5F4.c
 * @brief Stores a helper result into a global field and reports success.
 * @address 0x0050B5F4
 *
 * Validated byte-exact against ARMCC 4.0 b821 (decomp.me scratch yLIiQ);
 * the five wrappers of this family share identical codegen.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
extern u8 g_00816854[];

s32 func_0061F560(void);

s32 func_0050B5F4(void)
{
    *(s32 *)(g_00816854 + 0xC) = func_0061F560();

    return 1;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_0050B5F4_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
