/**
 * @file func_0050B5D8.c
 * @brief Stores a helper result into a global field and reports success.
 * @address 0x0050B5D8
 *
 * Validated byte-exact against ARMCC 4.0 b821 (decomp.me scratch yLIiQ);
 * the five wrappers of this family share identical codegen.
 */
#include <types.h>

#ifdef __ARMCC_VERSION
extern u8 g_00816854[];

s32 func_0061F4D8(void);

s32 func_0050B5D8(void)
{
    *(s32 *)(g_00816854 + 0x14) = func_0061F4D8();

    return 1;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_0050B5D8_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
