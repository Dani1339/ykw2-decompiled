/**
 * @file func_0022F7AC.c
 * @brief Validated wrapper.
 * @address 0x0022F7AC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct { s32 a, b, c; } T;
s32 *func_0013F298(s32 *p);
s32 *func_0013C750(s32 *p, const char *name);
s32 func_0022F7AC(s32 *self)
{
    s32 *q;
    q = func_0013C750(func_0013F298(self), "#FIX_CPT");
    if (q == 0)
        return 0;
    *(T *)((u8 *)self + 0x158) = *(T *)q;
    return 1;
}
#else
#include "func_0022F7AC_gcc_fallback.inc"
#endif
