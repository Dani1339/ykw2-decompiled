/**
 * @file func_0033A6DC.c
 * @brief Small validated wrapper.
 * @address 0x0033A6DC
 *
 * Validated with ARMCC 4.0 b771 -O3. Trimmed to the real 28 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00340888(void);
s32 func_0035F454(s32 v);

s32 func_0033A6DC(void)
{
    s32 r = func_00340888();

    if (r != 0)
        return func_0035F454(r);
    return 0;
}

#else
#include "func_0033A6DC_gcc_fallback.inc"
#endif
