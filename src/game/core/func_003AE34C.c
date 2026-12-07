/**
 * @file func_003AE34C.c
 * @brief Validated wrapper.
 * @address 0x003AE34C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
__declspec(noreturn) void func_002FDB2C(void);
void func_003F8380(s32 *p);
void func_003F7DA0(s32 *p, s32 a1, s32 a2);
void func_003AE34C(s32 **self, s32 a1)
{
    s32 *p = *self;
    s32 *q;
    if (p == 0)
        func_002FDB2C();
    q = (s32 *)p[4];
    if (q == 0)
        return;
    {
        s32 a = a1;
        func_003F8380(q);
        func_003F7DA0(q, a, 1);
    }
}
#else
#include "func_003AE34C_gcc_fallback.inc"
#endif
