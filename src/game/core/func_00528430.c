/**
 * @file func_00528430.c
 * @brief Validated wrapper.
 * @address 0x00528430
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0041AFCC(void);
void func_00112D58(s32 *self, s32 v);

void func_00528430(s32 *self)
{
    func_00112D58(self, func_0041AFCC());
}
#else
#include "func_00528430_gcc_fallback.inc"
#endif
