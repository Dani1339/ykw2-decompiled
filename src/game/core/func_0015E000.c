/**
 * @file func_0015E000.c
 * @brief Validated wrapper.
 * @address 0x0015E000
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
typedef unsigned int u32;
s32 func_0016C638(s32 v);
s32 func_0015E000(float f)
{
    return func_0016C638((u16)(u32)(f * 65536.0f));
}
#else
#include "func_0015E000_gcc_fallback.inc"
#endif
