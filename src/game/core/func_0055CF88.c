/**
 * @file func_0055CF88.c
 * @brief Validated wrapper.
 * @address 0x0055CF88
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00413424(void);
s32 func_00655170(s32 a, s32 b);
s32 func_0055CF88(void)
{
    s32 r = func_00413424();
    if (r == 0)
        return 0;
    return func_00655170(r, (s32)0xEA03E072u);
}
#else
#include "func_0055CF88_gcc_fallback.inc"
#endif
