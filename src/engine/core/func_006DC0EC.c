/**
 * @file func_006DC0EC.c
 * @brief Validated wrapper.
 * @address 0x006DC0EC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_004589E8(s32 v);
s32 func_0013A168(s32 v);
s32 func_006DC0EC(s32 *p)
{
    if (p[3] == 0)
        return 0;
    return func_0013A168(func_004589E8(p[3]));
}
#else
#include "func_006DC0EC_gcc_fallback.inc"
#endif
