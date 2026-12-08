/**
 * @file func_0061293C.c
 * @brief Validated wrapper.
 * @address 0x0061293C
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
s32 func_0061293C(s32 *self, s32 a1, s32 a2)
{
    s32 *q = func_0011EC18(self[0x6C8 / 4]);
    if (q == 0)
        return 0;
    s32 (*fp)(void *, s32) = *(s32 (**)(void *, s32))((u8 *)*(s32 **)q + 0x6C);
    fp(q, a2);
    return 1;
}
#else
#include "func_0061293C_gcc_fallback.inc"
#endif
