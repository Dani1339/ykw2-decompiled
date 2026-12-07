/**
 * @file func_003C27B4.c
 * @brief Small validated wrapper.
 * @address 0x003C27B4
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_005E74CC(void);
s32 func_005F15DC(s32 v);

s32 func_003C27B4(void)
{
    return func_005F15DC(func_005E74CC() - 4) - 4;
}
#else
#include "func_003C27B4_gcc_fallback.inc"
#endif
