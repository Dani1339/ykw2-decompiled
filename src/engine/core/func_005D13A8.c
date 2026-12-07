/**
 * @file func_005D13A8.c
 * @brief Validated wrapper.
 * @address 0x005D13A8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_00100738(void *dst, void *src, s32 n, s32 m);
s32 *func_005D13A8(s32 *self)
{
    *(s32 *)self = 0x00800D4C;
    func_00100738((u8 *)self + 0xAC, (void *)0x00112D8C, 8, 8);
    return self;
}
#else
#include "func_005D13A8_gcc_fallback.inc"
#endif
