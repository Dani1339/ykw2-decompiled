/**
 * @file func_0015DF80.c
 * @brief Validated wrapper.
 * @address 0x0015DF80
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
float func_0015DF80(float f)
{
    if (f < 0.5f)
        return 0.0f;
    return 1.0f;
}
#else
#include "func_0015DF80_gcc_fallback.inc"
#endif
