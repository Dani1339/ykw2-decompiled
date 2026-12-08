/**
 * @file func_006BF710.c
 * @brief Field release and reset helper.
 * @address 0x006BF710
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32; typedef short s16; typedef unsigned char u8;
typedef struct { s32 f0; s32 f4; s16 f8; s16 fA; s16 fC; s16 fE; s32 f10; s32 f14; s32 f18; u8 f1C; u8 pad[3]; u8 f20; } S;
void func_001310B0(s32 a, s32 b, s32 c);
s32 func_006BF710(S *p)
{
    if (p->f14) { if (p->f4) func_001310B0(p->f4, p->f14, 1); p->f14 = 0; }
    if (p->f18) { if (p->f4) func_001310B0(p->f4, p->f18, 1); p->f18 = 0; }
    p->fC = 0;
    /* Keeps the original store/load order (emits no code). */
    __schedule_barrier();
    if (p->f14) {
        if (p->f4) func_001310B0(p->f4, p->f14, 1);
        p->f14 = 0;
        if (p->f18) { if (p->f4) func_001310B0(p->f4, p->f18, 1); p->f18 = 0; }
    }
    p->fC = 0;
    /* Keeps the original store/load order (emits no code). */
    __schedule_barrier();
    if (p->f10) { if (p->f4) func_001310B0(p->f4, p->f10, 1); p->f10 = 0; }
    p->f8 = 0; p->fA = 0; p->f1C = 0; p->f20 = 0;
    return 1;
}
#else
#include "func_006BF710_gcc_fallback.inc"
#endif
