/**
 * @file func_0061687C.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x0061687C
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper is
 * relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00120828(s32 a0);
void func_00100738(s32 a0, s32 a1, s32 a2, s32 a3);

s32 func_0061687C(s32 a0)
{
    s32 r = func_00120828(a0) - 0x34;
    func_00100738(r + 4, 0x002047E8, 8, 4);
    return r;
}
#else
#include "func_0061687C_gcc_fallback.inc"
#endif
