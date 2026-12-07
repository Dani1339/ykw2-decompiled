/**
 * @file func_004140AC.c
 * @brief Validated small wrapper.
 * @address 0x004140AC
 *
 * Validated with ARMCC 5.04 b82 -O3. Real body: 40 B.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);

void func_004140AC(u8 a0, s32 **self)
{
    s32 *p = *self;

    if (p == 0)
        func_002FDB2C();
    else {
        s32 *q = *(s32 **)((u8 *)p + 0x10);
        if (q != 0)
            *((u8 *)q + 0x14) = (u8)a0;
    }
}
#else
#include "func_004140AC_gcc_fallback.inc"
#endif
