/**
 * @file func_003AF798.c
 * @brief Validated small wrapper.
 * @address 0x003AF798
 *
 * Validated with ARMCC 5.04 b82 -O3. Real body: 40 B.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);

void func_003AF798(s32 a0, s32 **self)
{
    s32 *p = *self;

    if (p == 0)
        func_002FDB2C();
    else {
        s32 *q = *(s32 **)((u8 *)p + 0x10);
        if (q != 0)
            *(s32 *)((u8 *)q + 0x60) = a0;
    }
}
#else
#include "func_003AF798_gcc_fallback.inc"
#endif
