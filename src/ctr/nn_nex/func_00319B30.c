/**
 * @file func_00319B30.c
 * @brief Adjusted-object virtual dispatcher.
 * @address 0x00319B30
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct S { s32 (*fn)(struct S *); } S;
S *func_00319B60(void);
s32 func_00300C38(S *p);
s32 func_00319B30(void)
{
    S *p = func_00319B60();
    if (!p)
        return 0;
    p = (S *)((u8 *)p - 0x8);
    if (p->fn)
        return p->fn(p);
    return func_00300C38(p);
}
#else
#include "func_00319B30_gcc_fallback.inc"
#endif
