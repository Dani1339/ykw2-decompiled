/**
 * @file func_0021FFA4.c
 * @brief Validated wrapper.
 * @address 0x0021FFA4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_002265E8(s32 *p);
s32 func_0021FFA4(s32 *self, float f)
{
    s32 r = 0;
    s32 *p = func_002265E8((s32 *)((u8 *)self + 0x1C0));
    if (p != 0) {
        *(float *)((u8 *)p + 0x18) = f;
        r = 1;
    }
    return r;
}
#else
#include "func_0021FFA4_gcc_fallback.inc"
#endif
