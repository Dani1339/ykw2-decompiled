/**
 * @file func_002D7228.c
 * @brief Adjusted-object virtual dispatcher.
 * @address 0x002D7228
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct S { s32 (*fn)(struct S *); } S;
S *func_002D7258(void);
s32 func_00300C38(S *p);
s32 func_002D7228(void)
{
    S *p = func_002D7258();
    if (!p)
        return 0;
    p = (S *)((u8 *)p - 0x8);
    if (p->fn)
        return p->fn(p);
    return func_00300C38(p);
}
#else
#include "func_002D7228_gcc_fallback.inc"
#endif
