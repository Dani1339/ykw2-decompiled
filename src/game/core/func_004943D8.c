/**
 * @file func_004943D8.c
 * @brief Validated wrapper.
 * @address 0x004943D8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0040E1D8(void);
void func_00112D58(s32 *self, s32 v);

s32 func_004943D8(s32 *self)
{
    func_00112D58(self, func_0040E1D8());
    return 1;
}
#else
#include "func_004943D8_gcc_fallback.inc"
#endif
