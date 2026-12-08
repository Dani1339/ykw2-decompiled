/**
 * @file func_005A22C8.c
 * @brief Validated wrapper.
 * @address 0x005A22C8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
float func_006EADB0(void);
s32 func_005A22C8(void)
{
    return func_006EADB0() > 0.0f;
}

#else
#include "func_005A22C8_gcc_fallback.inc"
#endif
