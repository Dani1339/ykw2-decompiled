/**
 * @file func_001B2904.c
 * @brief Small validated wrapper.
 * @address 0x001B2904
 *
 * Validated with ARMCC 4.0 b771 (decomp.me). Trimmed to the real 16 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_0061935C(void);

s32 func_001B2904(void)
{
    func_0061935C();
    return 1;
}


#else
#include "func_001B2904_gcc_fallback.inc"
#endif
