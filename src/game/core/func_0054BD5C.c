/**
 * @file func_0054BD5C.c
 * @brief Small validated wrapper.
 * @address 0x0054BD5C
 *
 * Validated with ARMCC 4.0 b771 -O3.
 * Trimmed to the real 16 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_003AEE60(void);

s32 func_0054BD5C(void)
{
    func_003AEE60();
    return 1;
}

#else
#include "func_0054BD5C_gcc_fallback.inc"
#endif
