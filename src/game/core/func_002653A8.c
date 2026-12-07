/**
 * @file func_002653A8.c
 * @brief Small validated wrapper.
 * @address 0x002653A8
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;

s32 func_002653A8(s32 *self)
{
    s32 *p = *(s32 **)((u8 *)self + 8);
    s32 (*fn)(s32 *) = *(s32 (**)(s32 *))((u8 *)*p + 0x80);

    fn(p);
    return 2;
}
#else
#include "func_002653A8_gcc_fallback.inc"
#endif
