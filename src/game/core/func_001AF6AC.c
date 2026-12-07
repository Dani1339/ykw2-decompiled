/**
 * @file func_001AF6AC.c
 * @brief Small validated wrapper.
 * @address 0x001AF6AC
 *
 * Validated with ARMCC 4.0 b771 -O0.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_0016075C(u8 *p, s32 *self);

void func_001AF6AC(s32 *self)
{
    func_0016075C((u8 *)0x00815F3C, self);
}
#else
#include "func_001AF6AC_gcc_fallback.inc"
#endif
