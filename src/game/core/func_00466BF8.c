/**
 * @file func_00466BF8.c
 * @brief Validated wrapper.
 * @address 0x00466BF8
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00439BE4(s32 v);
s32 func_00428278(s32 v, float x);
void func_00466BF8(s32 **self, float x)
{
    s32 *p = *self;
    if (p == 0)
        func_002FDB2C();
    func_00439BE4(*p);
    func_00428278(*p, x);
}
#else
#include "func_00466BF8_gcc_fallback.inc"
#endif
