/**
 * @file func_00530058.c
 * @brief Validated wrapper.
 * @address 0x00530058
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_00530058(s32 **self)
{
    s32 *p = *self;
    if (p != 0)
        *(u8 *)((u8 *)p + 0x22) = 1;
    else
        func_002FDB2C();
}
#else
#include "func_00530058_gcc_fallback.inc"
#endif
