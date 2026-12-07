/**
 * @file func_006761AC.c
 * @brief Small validated wrapper.
 * @address 0x006761AC
 *
 * Validated with ARMCC 5.04 b82 -O3. Trimmed to the real 24 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_00153DF0(s32 *self);
void func_0017237C(s32 *base);

void func_006761AC(s32 *self)
{
    s32 *base = (s32 *)((u8 *)self - 0x6C);

    func_00153DF0(self);
    func_0017237C(base);
}
#else
#include "func_006761AC_gcc_fallback.inc"
#endif
