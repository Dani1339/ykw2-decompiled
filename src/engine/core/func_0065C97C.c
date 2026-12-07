/**
 * @file func_0065C97C.c
 * @brief Small validated wrapper.
 * @address 0x0065C97C
 *
 * Validated with ARMCC 4.0 b771 -O3.
 * Trimmed to the real 20 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_0065E0A4(void);

s32 func_0065C97C(void)
{
    s32 *p = func_0065E0A4();

    return p ? p[0x20 / 4] : 0;
}

#else
#include "func_0065C97C_gcc_fallback.inc"
#endif
