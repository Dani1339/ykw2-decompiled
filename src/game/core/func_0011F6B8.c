/**
 * @file func_0011F6B8.c
 * @brief Small validated wrapper.
 * @address 0x0011F6B8
 *
 * Validated with ARMCC 4.0 b771 (decomp.me). Trimmed to the real 28 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00148EF4(void);
s32 func_00128500(s32 v);

s32 func_0011F6B8(void)
{
    if (func_00148EF4() != 0)
        return func_00128500(0);
    return 0;
}


#else
#include "func_0011F6B8_gcc_fallback.inc"
#endif
