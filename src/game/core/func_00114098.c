/**
 * @file func_00114098.c
 * @brief Thumb printf-style helper wrapper.
 * @address 0x00114098
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper is
 * relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00100100(char *buf, const char *fmt, s32 a, s32 b, s32 c);

void func_00114098(char *buf)
{
    func_00100100(buf, "%d.%02d.%02d", 1, 5, 4);
}
#else
#include "func_00114098_gcc_fallback.inc"
#endif
