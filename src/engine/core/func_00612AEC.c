/**
 * @file func_00612AEC.c
 * @brief Field reload around a call and two-argument tail-call.
 * @address 0x00612AEC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct { u8 pad[0x22D4]; s32 v; } S;
s32 func_00630AAC(s32 v);
void func_006EB2C0(s32 a, s32 b);
s32 func_00612AEC(S *p)
{
    func_006EB2C0(p->v, func_00630AAC(p->v));
}
#else
#include "func_00612AEC_gcc_fallback.inc"
#endif
