/**
 * @file func_003AE0AC.c
 * @brief Null-checked singleton accessor.
 * @address 0x003AE0AC
 *
 * Validated with ARMCC 5.04 b82 -O3. Trimmed to the real 48 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
void func_003F7C5C(s32 *p);

void func_003AE0AC(s32 **self)
{
    s32 *p = *self;

    if (p == 0)
        func_002FDB2C();
    else {
        s32 *q = *(s32 **)((u8 *)p + 0x10);
        if (q != 0)
            func_003F7C5C(q);
    }
}
#else
#include "func_003AE0AC_gcc_fallback.inc"
#endif
