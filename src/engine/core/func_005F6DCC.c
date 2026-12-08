/**
 * @file func_005F6DCC.c
 * @brief Validated wrapper.
 * @address 0x005F6DCC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed long long s64;
void func_005F6DCC(s64 *p)
{
    *p = 0;
}
#else
#include "func_005F6DCC_gcc_fallback.inc"
#endif
