/**
 * @file func_0065E624.c
 * @brief Null-checked singleton accessor.
 * @address 0x0065E624
 *
 * Validated with ARMCC 5.04 b82 -O3. Trimmed to the real 48 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_0065CA0C(s32 *p);

void func_0065E624(s32 **self)
{
    s32 *p = *self;

    if (p == 0)
        func_002FDB2C();
    else {
        s32 *q = *(s32 **)((u8 *)p + 0xC);
        if (q != 0)
            func_0065CA0C(q);
    }
}
#else
#include "func_0065E624_gcc_fallback.inc"
#endif
