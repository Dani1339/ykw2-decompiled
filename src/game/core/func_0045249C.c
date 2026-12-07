/**
 * @file func_0045249C.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x0045249C
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper is
 * relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_001002C4(s32 a0, s32 a1, s32 a2, s32 a3);
void func_0016702C(s32 p, s32 v);

s32 func_0045249C(s32 *self, s32 v)
{
    s32 r;
    self[0] = v;
    r = func_001002C4((s32)self + 0x1C, 0x004965E0, 0x58, 6) - 0x1C;
    func_0016702C(r, 0x2C8);
    return r;
}
#else
#include "func_0045249C_gcc_fallback.inc"
#endif
