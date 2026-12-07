/**
 * @file func_00547DB8.c
 * @brief Validated wrapper.
 * @address 0x00547DB8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 func_00673560(s32 v);
s32 *func_005E3DD8(s32 a0, s32 a1);
void func_00112D58(s32 *self, s32 v);
void func_00547DB8(s32 *self, s32 a1, s32 a2)
{
    s32 v = 0;
    s32 *p = func_005E3DD8((s32)0x008156DA, func_00673560(a2));
    if (p != 0)
        v = *p;
    func_00112D58(self, v);
}
#else
#include "func_00547DB8_gcc_fallback.inc"
#endif
