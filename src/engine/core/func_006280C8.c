/**
 * @file func_006280C8.c
 * @brief Mode check and passthrough tail-call.
 * @address 0x006280C8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_0024855C(s32 v);
s32 func_006280C8(u8 *p)
{
    if (p[0x18F] != 0x11)
        return 0;
    return func_0024855C(*(s32 *)(p + 0x198));
}
#else
#include "func_006280C8_gcc_fallback.inc"
#endif
