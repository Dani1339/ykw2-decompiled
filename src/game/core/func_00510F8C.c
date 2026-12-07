/**
 * @file func_00510F8C.c
 * @brief Validated wrapper.
 * @address 0x00510F8C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_0016702C(u8 *p, s32 v);

s32 func_00510F8C(s32 *self)
{
    self[0] = 0;
    func_0016702C((u8 *)self + 4, 6);
    return (s32)self;
}
#else
#include "func_00510F8C_gcc_fallback.inc"
#endif
