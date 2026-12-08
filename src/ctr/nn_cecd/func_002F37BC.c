/**
 * @file func_002F37BC.c
 * @brief Adjusted-object virtual dispatcher.
 * @address 0x002F37BC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct S { s32 (*fn)(struct S *); } S;
S *func_002F37EC(void);
s32 func_00300C38(S *p);
s32 func_002F37BC(void)
{
    S *p = func_002F37EC();
    if (!p)
        return 0;
    p = (S *)((u8 *)p - 0x8);
    if (p->fn)
        return p->fn(p);
    return func_00300C38(p);
}
#else
#include "func_002F37BC_gcc_fallback.inc"
#endif
