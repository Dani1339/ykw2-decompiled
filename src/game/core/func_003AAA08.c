/**
 * @file func_003AAA08.c
 * @brief Small validated wrapper.
 * @address 0x003AAA08
 *
 * Validated with ARMCC 4.0 b771 -O3. Trimmed to the real 32 B body.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
void func_00206F1C(s32 *self);

void func_003AAA08(s32 *self)
{
    func_00206F1C(self);
    self[0x4C8 / 4] = 0;
    *((u8 *)self + 0xA27) = 0;
    self[0xA28 / 4] = 0;
}

#else
#include "func_003AAA08_gcc_fallback.inc"
#endif
