/**
 * @file func_006447E4.c
 * @brief Bounds-checked array element accessor.
 * @address 0x006447E4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef struct { u8 pad0[0xE]; s16 count; u8 pad1[0x4]; u8 *base; } S;
u8 *func_006447E4(S *p, s32 i)
{
    if (i < 0 || i >= p->count)
        return 0;
    return p->base + i * 12;
}
#else
#include "func_006447E4_gcc_fallback.inc"
#endif
