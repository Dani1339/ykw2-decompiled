/**
 * @file func_003AF388.c
 * @brief Null-checked singleton accessor.
 * @address 0x003AF388
 *
 * Validated with ARMCC 5.04 b82 -O3. Trimmed to the real 48 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_003FBDBC(s32 *p);

void func_003AF388(s32 **self)
{
    s32 *p = *self;

    if (p == 0)
        func_002FDB2C();
    else {
        s32 *q = *(s32 **)((u8 *)p + 0x10);
        if (q != 0)
            func_003FBDBC(q);
    }
}
#else
#include "func_003AF388_gcc_fallback.inc"
#endif
