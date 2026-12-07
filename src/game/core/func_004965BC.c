/**
 * @file func_004965BC.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x004965BC
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper is
 * relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_001002C4(s32 a0, s32 a1, s32 a2, s32 a3);

s32 func_004965BC(s32 *self, s32 v)
{
    self[0] = v;
    return func_001002C4((s32)self + 0x20, 0x004965E0, 0x58, 6) - 0x20;
}
#else
#include "func_004965BC_gcc_fallback.inc"
#endif
