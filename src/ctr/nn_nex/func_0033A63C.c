/**
 * @file func_0033A63C.c
 * @brief Small validated wrapper.
 * @address 0x0033A63C
 *
 * Validated with ARMCC 4.0 b771 -O3. Trimmed to the real 28 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00340888(void);
s32 func_00360AD0(s32 v);

s32 func_0033A63C(void)
{
    s32 r = func_00340888();

    if (r != 0)
        return func_00360AD0(r);
    return 0;
}

#else
#include "func_0033A63C_gcc_fallback.inc"
#endif
