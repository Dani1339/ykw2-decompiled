/**
 * @file func_005305B4.c
 * @brief Stores a helper result into a global byte and reports success.
 * @address 0x005305B4
 *
 * Validated with ARMCC 4.1 b1049 (decomp.me scratch iM4Fa; all
 * instructions match, only the pool symbol name differs).
 */
#include <types.h>

#ifdef __ARMCC_VERSION
extern u8 g_00816188;

s32 func_0061F560(void);

s32 func_005305B4(void)
{
    g_00816188 = (u8)func_0061F560();

    return 1;
}
#endif /* __ARMCC_VERSION */

#ifndef __ARMCC_VERSION
#include "func_005305B4_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
