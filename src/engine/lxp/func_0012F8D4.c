/**
 * @file func_0012F8D4.c
 * @brief Validated wrapper.
 * @address 0x0012F8D4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
void func_001324A0(void);
s32 func_0012F8D4(void)
{
    func_001324A0();
    return 1;
}

#else
#include "func_0012F8D4_gcc_fallback.inc"
#endif
