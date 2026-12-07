/**
 * @file func_004B3208.c
 * @brief Validated wrapper.
 * @address 0x004B3208
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_005DA8A8(void);
void func_003C5B4C(s32 *self);

void func_004B3208(s32 *self)
{
    u8 *p = (u8 *)self + 0xC600;

    if (p[0x68] != 0)
        func_005DA8A8();
    func_003C5B4C(self);
}
#else
#include "func_004B3208_gcc_fallback.inc"
#endif
