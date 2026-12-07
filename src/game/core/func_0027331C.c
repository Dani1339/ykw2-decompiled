/**
 * @file func_0027331C.c
 * @brief Validated wrapper.
 * @address 0x0027331C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_002E5D18(void);
void func_00300AE4(void *p, s32 n);
s32 *func_0027331C(void)
{
    s32 *q = func_002E5D18();
    s32 *p = (s32 *)((u8 *)q - 4);
    func_00300AE4((u8 *)q + 0x34, 0x78);
    func_00300AE4((u8 *)p + 0xB0, 0x78);
    *(s32 *)((u8 *)p + 0x34) = 0;
    *(s32 *)((u8 *)p + 0x128) = 0;
    return p;
}
#else
#include "func_0027331C_gcc_fallback.inc"
#endif
