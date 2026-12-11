/**
 * @file func_0069EAAC.c
 * @brief Clears two global words.
 * @address 0x0069EAAC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/core.h"

void func_0069EAAC(void)
{
    data_0082C6E0[0] = 0;
    data_0082C6E0[1] = 0;
}
#else
#include "func_0069EAAC_gcc_fallback.inc"
#endif
