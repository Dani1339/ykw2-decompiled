/**
 * @file func_004569C8.c
 * @brief Validated wrapper.
 * @address 0x004569C8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00576544(s32 v);
s32 func_004569C8(s32 *p)
{
    s32 v = p[2];
    if (v != 0)
        return func_00576544(v);
    return 0;
}
#else
#include "func_004569C8_gcc_fallback.inc"
#endif
