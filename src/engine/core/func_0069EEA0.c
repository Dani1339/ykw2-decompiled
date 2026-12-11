/**
 * @file func_0069EEA0.c
 * @brief Clears two global words.
 * @address 0x0069EEA0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

void func_0069EEA0(void)
{
    data_0082C6C4[0] = 0;
    data_0082C6C4[1] = 0;
}
#else
#include "func_0069EEA0_gcc_fallback.inc"
#endif
