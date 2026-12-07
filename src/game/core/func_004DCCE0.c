/**
 * @file func_004DCCE0.c
 * @brief Validated wrapper.
 * @address 0x004DCCE0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_003E742C(void);

s32 func_004DCCE0(void)
{
    return func_003E742C() != 0;
}
#else
#include "func_004DCCE0_gcc_fallback.inc"
#endif
