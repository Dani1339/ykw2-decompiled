/**
 * @file func_006115C4.c
 * @brief Field reload around a call and two-argument tail-call.
 * @address 0x006115C4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct { u8 pad[0x22D8]; s32 v; } S;
s32 func_006311BC(s32 v);
void func_006EB3F4(s32 a, s32 b);
s32 func_006115C4(S *p)
{
    func_006EB3F4(p->v, func_006311BC(p->v));
}
#else
#include "func_006115C4_gcc_fallback.inc"
#endif
