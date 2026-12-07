/**
 * @file func_0024EC9C.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x0024EC9C
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper at
 * 0x001002C4 is relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_001002C4(s32 p);

s32 func_0024EC9C(s32 p)
{
    return func_001002C4(p) - 0x18;
}
#else
#include "func_0024EC9C_gcc_fallback.inc"
#endif
