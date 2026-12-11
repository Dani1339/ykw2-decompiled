/**
 * @file func_0010C584.c
 * @brief Sets a global flag byte and returns 1.
 * @address 0x0010C584
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include "engine/lfw.h"

s32 func_0010C584(void)
{
    data_00815DAC[1] = 1;
    return 1;
}
#else
#include "func_0010C584_gcc_fallback.inc"
#endif
