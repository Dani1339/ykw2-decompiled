/**
 * @file func_0065C9D8.c
 * @brief Validated wrapper.
 * @address 0x0065C9D8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
s32 func_006733AC(s32 *p, s32 v);
s32 func_0065C9D8(s32 *self, s32 a1)
{
    s32 r = func_006733AC((s32 *)((u8 *)self + 0x1754), 0);
    return (r & a1) != 0;
}

#else
#include "func_0065C9D8_gcc_fallback.inc"
#endif
