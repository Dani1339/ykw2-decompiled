/**
 * @file func_00576BE0.c
 * @brief Null-checked singleton accessor.
 * @address 0x00576BE0
 *
 * Validated with ARMCC 5.04 b82 -O3. Trimmed to the real 48 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_0055DC90(s32 *p);

void func_00576BE0(s32 **self)
{
    s32 *p = *self;

    if (p == 0)
        func_002FDB2C();
    else {
        s32 *q = *(s32 **)((u8 *)p + 0xC);
        if (q != 0)
            func_0055DC90(q);
    }
}
#else
#include "func_00576BE0_gcc_fallback.inc"
#endif
