/**
 * @file func_0066D52C.c
 * @brief Validated wrapper.
 * @address 0x0066D52C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
s32 func_0066D45C(s32 a0);
float func_0066D52C(s32 a0)
{
    s32 i = func_0066D45C(a0);
    if (i < 0)
        return 0.0f;
    return *(float *)((u8 *)a0 + i * 4 + 0x90);
}

#else
#include "func_0066D52C_gcc_fallback.inc"
#endif
