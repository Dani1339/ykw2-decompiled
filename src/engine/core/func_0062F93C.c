/**
 * @file func_0062F93C.c
 * @brief Small validated wrapper.
 * @address 0x0062F93C
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;

s32 func_0062F93C(s32 *self)
{
    s32 r = (*(s32 (**)(s32 *))((u8 *)*(s32 **)self + 0x14))(self);

    return r != 0;
}
#else
#include "func_0062F93C_gcc_fallback.inc"
#endif
