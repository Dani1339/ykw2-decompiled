/**
 * @file func_0050E1E8.c
 * @brief Validated wrapper.
 * @address 0x0050E1E8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_0062549C(s32 v);
void func_0055C97C(s32 v, float f);
void func_0061935C(s32 *self);

void func_0050E1E8(s32 *self, s32 a1, s32 a2)
{
    s32 v = func_0062549C(a2);
    func_0055C97C(v, 0.0f);
    func_0061935C(self);
}
#else
#include "func_0050E1E8_gcc_fallback.inc"
#endif
