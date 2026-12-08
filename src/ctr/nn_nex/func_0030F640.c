/**
 * @file func_0030F640.c
 * @brief Adjusted-object virtual dispatcher.
 * @address 0x0030F640
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct S { s32 (*fn)(struct S *); } S;
S *func_0030F670(void);
s32 func_00300C38(S *p);
s32 func_0030F640(void)
{
    S *p = func_0030F670();
    if (!p)
        return 0;
    p = (S *)((u8 *)p - 0x8);
    if (p->fn)
        return p->fn(p);
    return func_00300C38(p);
}
#else
#include "func_0030F640_gcc_fallback.inc"
#endif
