/**
 * @file func_0066D3B8.c
 * @brief Null-checked singleton accessor.
 * @address 0x0066D3B8
 *
 * Validated with ARMCC 5.04 b82 -O3. Trimmed to the real 48 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_004A8108(s32 *p);

void func_0066D3B8(s32 **self)
{
    s32 *p = *self;

    if (p == 0)
        func_002FDB2C();
    else {
        s32 *q = *(s32 **)((u8 *)p + 0x10);
        if (q != 0)
            func_004A8108(q);
    }
}
#else
#include "func_0066D3B8_gcc_fallback.inc"
#endif
