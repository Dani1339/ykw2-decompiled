/**
 * @file func_0021570C.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x0021570C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_002253AC(s32 v);
s32 func_0021570C(u8 *p)
{
    if (p[0x18F] != 0xD)
        return 0;
    return func_002253AC(*(s32 *)(p + 0x198));
}
#else
#include "func_0021570C_gcc_fallback.inc"
#endif
