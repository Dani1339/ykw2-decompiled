/**
 * @file func_003B5388.c
 * @brief Validated small wrapper.
 * @address 0x003B5388
 *
 * Validated with ARMCC 5.04 b82 -O3. Real body: 16 B.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_0081C054[];
void func_003FF538(s32 v, s32 a0);

void func_003B5388(s32 a0)
{
    func_003FF538(*(s32 *)data_0081C054, a0);
}
#else
#include "func_003B5388_gcc_fallback.inc"
#endif
