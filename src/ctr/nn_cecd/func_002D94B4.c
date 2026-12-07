/**
 * @file func_002D94B4.c
 * @brief Validated small wrapper.
 * @address 0x002D94B4
 *
 * Validated with ARMCC 5.04 b82 -O3. Real body: 32 B.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_002D93C4(s32 a0, s32 a1, s32 a2, s32 a3);

s32 func_002D94B4(s32 a0, s32 *a1)
{
    s32 x = a1[3];
    s32 y = a1[4];
    s32 z = a1[6];

    func_002D93C4(a0, x + z, y, x);
    return 0;
}
#else
#include "func_002D94B4_gcc_fallback.inc"
#endif
