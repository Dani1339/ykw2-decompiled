/**
 * @file func_0052C104.c
 * @brief Validated wrapper.
 * @address 0x0052C104
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00112CB0(s32 *self, s32 v);
s32 func_00112D58(s32 *self, s32 v);
s32 func_0062549C(s32 v);
s32 func_00673560(s32 v);
extern s32 data_008151AC;
s32 *func_0055ECC0(s32 *q, s32 v);
s32 func_00625698(s32 v);
s32 func_0052C104(s32 *self, s32 a1, s32 a2)
{
    s32 *p = (s32 *)data_008151AC;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[3];
    if (q == 0)
        return func_00112CB0(self, 0);
    s32 *r = func_0055ECC0(q, (u8)func_00625698(a2));
    if (r == 0)
        return func_00112CB0(self, 0);
    s32 (*fp)(void *) = *(s32 (**)(void *))((u8 *)*(s32 **)r + 0xF0);
    return func_00112D58(self, fp((void *)r));
}
#else
#include "func_0052C104_gcc_fallback.inc"
#endif
