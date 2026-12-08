/**
 * @file func_0063C3C8.c
 * @brief Validated wrapper.
 * @address 0x0063C3C8
 *
 * Validated with ARMCC 5.04 b82 -O0.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
void func_006EC0BC(void);
void func_0063C3C8(void)
{
    func_006EC0BC();
}

#else
#include "func_0063C3C8_gcc_fallback.inc"
#endif
