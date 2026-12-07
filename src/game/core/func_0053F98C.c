/**
 * @file func_0053F98C.c
 * @brief Validated wrapper.
 * @address 0x0053F98C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned char u8;
s32 func_0061F560(s32 *self, s32 **a1);
s32 func_0053F98C(s32 *self, s32 **a1)
{
    s32 *p = *a1;
    u32 v;
    if (p == 0)
        return 0;
    v = (u32)func_0061F560(self, a1) & 0xFF;
    if (v > 3)
        v = 3;
    *(u8 *)((u8 *)p + 0x4D) = v;
    return 1;
}
#else
#include "func_0053F98C_gcc_fallback.inc"
#endif
