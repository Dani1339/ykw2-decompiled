/**
 * @file func_00643ACC.c
 * @brief Bounds-checked array element accessor.
 * @address 0x00643ACC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef struct { u8 pad0[0xA6]; s16 count; u8 pad1[0x4]; u8 *base; } S;
u8 *func_00643ACC(S *p, s32 i)
{
    if (i < 0 || i >= p->count)
        return 0;
    return p->base + i * 3;
}
#else
#include "func_00643ACC_gcc_fallback.inc"
#endif
