/**
 * @file func_0033CBC4.c
 * @brief Validated wrapper.
 * @address 0x0033CBC4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
typedef unsigned char u8;
u8 *func_0034E1F4(void);

void func_0033CBC4(void)
{
    u8 *p = func_0034E1F4();
    *(s32 *)p = 0x007F9524;
    *(u16 *)(p + 0xA4) = 0;
    *(u16 *)(p + 0xA6) = 0;
}
#else
#include "func_0033CBC4_gcc_fallback.inc"
#endif
