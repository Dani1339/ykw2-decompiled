/**
 * @file func_00119AC0.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x00119AC0
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper at
 * 0x001002C4 is relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
u8 *func_001002C4(u8 *p);

void func_00119AC0(u8 *p)
{
    u8 *r = func_001002C4(p);
    r[0x90] = 0;
}
#else
#include "func_00119AC0_gcc_fallback.inc"
#endif
