/**
 * @file func_004BFC70.c
 * @brief Validated wrapper.
 * @address 0x004BFC70
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
s32 func_00669940(s32 v);
s32 func_0041C90C(s32 v);
s32 func_005B684C(s32 *self, s32 v);

s32 func_004BFC70(s32 *self, s32 a1, s32 *a2)
{
    u16 v = (u16)func_00669940(*a2);

    return func_005B684C(self, func_0041C90C(v));
}
#else
#include "func_004BFC70_gcc_fallback.inc"
#endif
