/**
 * @file func_005ECA64.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x005ECA64
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper is
 * relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00100738(s32 a0, s32 a1, s32 a2, s32 a3);

s32 func_005ECA64(s32 self)
{
    s32 p = self + 0x3800;
    func_00100738(p, 0x005EC0F4, 0xD8, 5);
    return self;
}
#else
#include "func_005ECA64_gcc_fallback.inc"
#endif
