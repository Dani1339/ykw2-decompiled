/**
 * @file func_001B19CC.c
 * @brief Small validated wrapper.
 * @address 0x001B19CC
 *
 * Validated with ARMCC 4.0 b771 -O0.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_001B8AF8(s32 *self, s32 v);

void func_001B19CC(s32 *self)
{
    func_001B8AF8(self, 2);
}
#else
#include "func_001B19CC_gcc_fallback.inc"
#endif
