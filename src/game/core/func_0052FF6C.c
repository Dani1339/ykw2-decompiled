/**
 * @file func_0052FF6C.c
 * @brief Null-checked singleton accessor.
 * @address 0x0052FF6C
 *
 * Validated with ARMCC 5.04 b82 -O3. Trimmed to the real 52 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_003B024C(s32 *a, s32 *b);

s32 func_0052FF6C(s32 **self)
{
    s32 *p = *self;

    if (p == 0)
        func_002FDB2C();
    else {
        s32 *q = *(s32 **)((u8 *)p + 0x10);
        if (q != 0) {
            func_003B024C(q, (s32 *)((u8 *)q + 0x144));
            return 1;
        }
    }
    return 0;
}
#else
#include "func_0052FF6C_gcc_fallback.inc"
#endif
