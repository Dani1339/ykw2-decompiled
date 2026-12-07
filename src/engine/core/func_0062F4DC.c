/**
 * @file func_0062F4DC.c
 * @brief Validated wrapper.
 * @address 0x0062F4DC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0062F4DC(s32 *self, s32 v)
{
    s32 (*f)(void) = *(s32 (**)(void))((u8 *)self + 0xC);
    s32 r = f();
    return r <= v ? 1 : 0;
}
#else
#include "func_0062F4DC_gcc_fallback.inc"
#endif
