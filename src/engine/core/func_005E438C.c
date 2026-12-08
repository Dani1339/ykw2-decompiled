/**
 * @file func_005E438C.c
 * @brief Validated wrapper.
 * @address 0x005E438C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
__declspec(noreturn) void func_002FDB2C(void);
s32 func_00645404(s32 *q, s32 a1, s32 z);
void func_005E438C(s32 *self, s32 a1)
{
    s32 *p = *(s32 **)self;
    if (p == 0)
        func_002FDB2C();
    s32 *q = (s32 *)p[4];
    if (q == 0)
        return;
    func_00645404(q, a1, 0);
}

#else
#include "func_005E438C_gcc_fallback.inc"
#endif
