/**
 * @file func_003C1624.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x003C1624
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper is
 * relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 func_001002C4(s32 a0, s32 a1, s32 a2, s32 a3);

s32 func_003C1624(s32 *self, u8 v)
{
    *((u8 *)self + 2) = v;
    return func_001002C4((s32)self + 4, 0x006B8950, 0x2C, 0xC) - 4;
}
#else
#include "func_003C1624_gcc_fallback.inc"
#endif
