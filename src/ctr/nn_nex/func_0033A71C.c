/**
 * @file func_0033A71C.c
 * @brief Validated wrapper.
 * @address 0x0033A71C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_00340888(void);
void func_0033A71C(void)
{
    s32 *p = func_00340888();
    if (p != 0) {
        p[1] = 0;
        *((volatile u8 *)p + 8) = 0;
        *(volatile s32 *)p = 0x007F9914;
    }
}
#else
#include "func_0033A71C_gcc_fallback.inc"
#endif
