/**
 * @file func_00458290.c
 * @brief Validated wrapper.
 * @address 0x00458290
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0058A984(s32 v);
s32 func_00458290(s32 *p)
{
    s32 v = p[4];
    if (v != 0)
        return func_0058A984(v);
    return 0;
}
#else
#include "func_00458290_gcc_fallback.inc"
#endif
