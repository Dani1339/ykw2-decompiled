/**
 * @file func_005F86FC.c
 * @brief Zero a 64-bit value.
 * @address 0x005F86FC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed long long s64;
void func_005F86FC(s64 *p)
{
    *p = 0;
}
#else
#include "func_005F86FC_gcc_fallback.inc"
#endif
