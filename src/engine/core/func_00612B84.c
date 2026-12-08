/**
 * @file func_00612B84.c
 * @brief Field reload around a call and two-argument tail-call.
 * @address 0x00612B84
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct { u8 pad[0x22D8]; s32 v; } S;
s32 func_00631000(s32 v);
void func_006EB3F4(s32 a, s32 b);
s32 func_00612B84(S *p)
{
    func_006EB3F4(p->v, func_00631000(p->v));
}
#else
#include "func_00612B84_gcc_fallback.inc"
#endif
