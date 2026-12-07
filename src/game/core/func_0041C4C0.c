/**
 * @file func_0041C4C0.c
 * @brief Validated small wrapper.
 * @address 0x0041C4C0
 *
 * Validated with ARMCC 5.04 b82 -O3. Real body: 40 B.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);

void func_0041C4C0(u8 a0, s32 **self)
{
    s32 *p = *self;

    if (p == 0)
        func_002FDB2C();
    else {
        s32 *q = *(s32 **)((u8 *)p + 0x10);
        if (q != 0)
            *((u8 *)q + 0x5C) = (u8)a0;
    }
}
#else
#include "func_0041C4C0_gcc_fallback.inc"
#endif
