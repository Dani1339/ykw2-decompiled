/**
 * @file func_006712A0.c
 * @brief Validated wrapper.
 * @address 0x006712A0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef short s16;
typedef unsigned char u8;
s32 *func_0011E9E4(s32 *p);
s32 func_006712A0(s32 *self, s32 *p)
{
    s32 *q = *(s32 **)((u8 *)p + 0x80);
    q = q != 0 ? q : func_0011E9E4(p);
    if (q != 0) {
        s16 v = *(s16 *)((u8 *)q + 0x1E);
        if (v > 0)
            return *(s32 *)((u8 *)q + 8);
    }
    return 0;
}
#else
#include "func_006712A0_gcc_fallback.inc"
#endif
