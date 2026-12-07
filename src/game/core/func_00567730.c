/**
 * @file func_00567730.c
 * @brief Validated wrapper.
 * @address 0x00567730
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
void func_00457098(s32 v);
void func_00567730(s32 **self)
{
    s32 *p = *self;
    if (p == 0)
        func_002FDB2C();
    func_00457098((s32)p);
}
#else
#include "func_00567730_gcc_fallback.inc"
#endif
