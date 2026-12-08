/**
 * @file func_00304290.c
 * @brief Adjusted-object virtual dispatcher.
 * @address 0x00304290
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct S { s32 (*fn)(struct S *); } S;
S *func_003042C0(void);
s32 func_00300C38(S *p);
s32 func_00304290(void)
{
    S *p = func_003042C0();
    if (!p)
        return 0;
    p = (S *)((u8 *)p - 0x8);
    if (p->fn)
        return p->fn(p);
    return func_00300C38(p);
}
#else
#include "func_00304290_gcc_fallback.inc"
#endif
