/**
 * @file func_006398C8.c
 * @brief Small validated wrapper.
 * @address 0x006398C8
 *
 * Validated with ARMCC 4.0 b771 -O3.
 * Trimmed to the real 28 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_002C5B30(void);
s32 func_003001EC(s32 v);

s32 func_006398C8(void)
{
    s32 r = func_002C5B30();

    if (r != 0)
        return func_003001EC(r);
    return 0;
}

#else
#include "func_006398C8_gcc_fallback.inc"
#endif
