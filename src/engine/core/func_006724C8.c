/**
 * @file func_006724C8.c
 * @brief Validated wrapper.
 * @address 0x006724C8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
s32 *func_0011EC18(s32 v);
s32 func_006724C8(s32 *self)
{
    s32 *q = (s32 *)func_0011EC18(self[0x6C8 / 4]);
    if (q == 0)
        return 0;
    return (q[0x2DC / 4] & 1) == 0;
}
#else
#include "func_006724C8_gcc_fallback.inc"
#endif
