/**
 * @file func_00128478.c
 * @brief Validated wrapper.
 * @address 0x00128478
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_001389BC(void);
s32 func_0016C994(s32 *p);
s32 func_00138A58(s32 v);
s32 func_00128478(void)
{
    s32 *p = func_001389BC();
    if (p == 0)
        return 0x00202BF8;
    return func_00138A58(func_0016C994(p));
}
#else
#include "func_00128478_gcc_fallback.inc"
#endif
