/**
 * @file func_00114284.c
 * @brief Validated wrapper.
 * @address 0x00114284
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00125D24(s32 v);
s32 func_00114284(s32 *p)
{
    s32 v = p[784];
    if (v != 0)
        return func_00125D24(v);
    return 0;
}
#else
#include "func_00114284_gcc_fallback.inc"
#endif
