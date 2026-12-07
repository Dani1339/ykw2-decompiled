/**
 * @file func_0059534C.c
 * @brief Validated wrapper.
 * @address 0x0059534C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef signed char s8;
s32 func_00135B2C(s32 p, float f);
s32 func_0059534C(s32 *self, s32 **a1)
{
    s32 *p = *(s32 **)((unsigned char *)a1 + 4);
    func_00135B2C((s32)p + 0x1754, 1.0f);
    return *(s8 *)((unsigned char *)self + 4);
}
#else
#include "func_0059534C_gcc_fallback.inc"
#endif
