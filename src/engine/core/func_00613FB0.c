/**
 * @file func_00613FB0.c
 * @brief Field reload around a call and two-argument tail-call.
 * @address 0x00613FB0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct { u8 pad[0x22D4]; s32 v; } S;
s32 func_00630B7C(s32 v);
void func_006EB2C0(s32 a, s32 b);
s32 func_00613FB0(S *p)
{
    func_006EB2C0(p->v, func_00630B7C(p->v));
}
#else
#include "func_00613FB0_gcc_fallback.inc"
#endif
