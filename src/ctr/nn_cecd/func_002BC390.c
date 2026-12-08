/**
 * @file func_002BC390.c
 * @brief Zero a 64-bit value.
 * @address 0x002BC390
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed long long s64;
void func_002BC390(s64 *p)
{
    *p = 0;
}
#else
#include "func_002BC390_gcc_fallback.inc"
#endif
