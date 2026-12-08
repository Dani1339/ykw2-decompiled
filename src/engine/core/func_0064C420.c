/**
 * @file func_0064C420.c
 * @brief Bounds-checked array element accessor.
 * @address 0x0064C420
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef struct { u8 pad0[0x32]; s16 count; u8 pad1[0x4]; u8 *base; } S;
u8 *func_0064C420(S *p, s32 i)
{
    if (i < 0 || i >= p->count)
        return 0;
    return p->base + i * 20;
}
#else
#include "func_0064C420_gcc_fallback.inc"
#endif
