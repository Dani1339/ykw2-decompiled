/**
 * @file func_00475DB4.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x00475DB4
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper is
 * relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_001002C4(s32 a0, s32 a1, s32 a2, s32 a3);

u8 *func_00475DB4(s32 *self, s32 v)
{
    u8 *p;
    self[1] = v;
    p = (u8 *)func_001002C4((s32)self + 0x4C, 0x0013DCA4, 0xC, 0x40);
    p -= 0x4C;
    *p = 0xFF;
    return p;
}
#else
#include "func_00475DB4_gcc_fallback.inc"
#endif
