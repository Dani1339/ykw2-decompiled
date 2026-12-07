/**
 * @file func_00554D08.c
 * @brief Validated wrapper.
 * @address 0x00554D08
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00415404(void);
void func_00112D58(s32 *self, s32 v);
s32 func_00554D08(s32 *self)
{
    func_00112D58(self, func_00415404());
    return 1;
}
#else
#include "func_00554D08_gcc_fallback.inc"
#endif
