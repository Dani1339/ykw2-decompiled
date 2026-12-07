/**
 * @file func_006477C4.c
 * @brief Validated wrapper.
 * @address 0x006477C4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
u8 *func_006477C4(u8 *self, u32 index)
{
    u8 *p = *(u8 **)(self + 0x5C);
    u16 idx = (u16)index;
    if (p != 0 && *(u16 *)(self + 0x5A) > idx)
        return p + (idx << 5);
    return 0;
}
#else
#include "func_006477C4_gcc_fallback.inc"
#endif
