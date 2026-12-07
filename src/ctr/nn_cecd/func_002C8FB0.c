/**
 * @file func_002C8FB0.c
 * @brief Validated wrapper.
 * @address 0x002C8FB0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_0031D6EC(void);
void func_002C8FB0(s32 *p, s32 *q)
{
    s32 *r;
    p[0] = 0x00010001;
    p[1] = 0x007195E4;
    p[2] = 0x6E;
    if (q[3] == 0) {
        r = func_0031D6EC();
        q[3] = r != 0 ? r[0xA0 / 4] : 0;
    }
}
#else
#include "func_002C8FB0_gcc_fallback.inc"
#endif
