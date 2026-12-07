/**
 * @file func_001727AC.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x001727AC
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper is
 * relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_001002C4(s32 a0, s32 a1, s32 a2, s32 a3);

s32 func_001727AC(s32 *self, s32 v)
{
    self[0] = v;
    return func_001002C4((s32)self + 4, 0x0017751C, 1, 0xC) - 4;
}
#else
#include "func_001727AC_gcc_fallback.inc"
#endif
