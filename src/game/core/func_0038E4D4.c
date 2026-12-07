/**
 * @file func_0038E4D4.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x0038E4D4
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper at
 * 0x001002C4 is relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_001002C4(s32 p);

s32 func_0038E4D4(s32 p)
{
    return func_001002C4(p) - 0x34;
}
#else
#include "func_0038E4D4_gcc_fallback.inc"
#endif
