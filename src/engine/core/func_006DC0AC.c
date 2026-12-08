/**
 * @file func_006DC0AC.c
 * @brief Validated wrapper.
 * @address 0x006DC0AC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00451D6C(s32 v);
s32 func_0013A168(s32 v);
s32 func_006DC0AC(s32 *p)
{
    if (p[3] == 0)
        return 0;
    return func_0013A168(func_00451D6C(p[3]));
}
#else
#include "func_006DC0AC_gcc_fallback.inc"
#endif
