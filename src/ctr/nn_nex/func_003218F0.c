/**
 * @file func_003218F0.c
 * @brief Adjusted-object virtual dispatcher.
 * @address 0x003218F0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct S { s32 (*fn)(struct S *); } S;
S *func_00321920(void);
s32 func_00300C38(S *p);
s32 func_003218F0(void)
{
    S *p = func_00321920();
    if (!p)
        return 0;
    p = (S *)((u8 *)p - 0x8);
    if (p->fn)
        return p->fn(p);
    return func_00300C38(p);
}
#else
#include "func_003218F0_gcc_fallback.inc"
#endif
