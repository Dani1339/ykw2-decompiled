/**
 * @file func_002153DC.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x002153DC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_00221AF8(s32 v);
s32 func_002153DC(u8 *p)
{
    if (p[0x18F] != 0xD)
        return 0;
    return func_00221AF8(*(s32 *)(p + 0x198));
}
#else
#include "func_002153DC_gcc_fallback.inc"
#endif
