/**
 * @file func_004FFF64.c
 * @brief Small validated wrapper.
 * @address 0x004FFF64
 *
 * Validated with ARMCC 4.0 b771 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00413160(s32 *self);
void func_00112D58(s32 *self, s32 v);

void func_004FFF64(s32 *self)
{
    func_00112D58(self, func_00413160(self));
}

#else
#include "func_004FFF64_gcc_fallback.inc"
#endif
