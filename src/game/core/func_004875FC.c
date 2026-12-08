/**
 * @file func_004875FC.c
 * @brief Call, test and return.
 * @address 0x004875FC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
typedef struct { u8 pad0[8]; u8 flag; u8 pad9[7]; s32 handle; } S;
s32 func_003FB9EC(s32 v);
s32 func_004875FC(S *p)
{
    if (!p->handle)
        return 0;
    s32 r = func_003FB9EC(p->handle);
    p->flag = 1;
    return r;
}
#else
#include "func_004875FC_gcc_fallback.inc"
#endif
