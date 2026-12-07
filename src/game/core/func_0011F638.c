/**
 * @file func_0011F638.c
 * @brief Small validated wrapper.
 * @address 0x0011F638
 *
 * Validated with ARMCC 4.1 b713 (decomp.me). Trimmed to the real 28 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_001365E4(void);
s32 func_00148EF4(void);

s32 func_0011F638(void)
{
    func_001365E4();
    return func_00148EF4() ? 2 : 1;
}


#else
#include "func_0011F638_gcc_fallback.inc"
#endif
