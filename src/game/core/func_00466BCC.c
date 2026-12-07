/**
 * @file func_00466BCC.c
 * @brief Validated wrapper.
 * @address 0x00466BCC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
void func_00440A90(s32 v);

void func_00466BCC(s32 **self)
{
    s32 *p = *self;
    if (p == 0)
        func_002FDB2C();
    func_00440A90(*p);
}
#else
#include "func_00466BCC_gcc_fallback.inc"
#endif
