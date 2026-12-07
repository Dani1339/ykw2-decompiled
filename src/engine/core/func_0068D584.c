/**
 * @file func_0068D584.c
 * @brief Thumb helper tail wrapper.
 * @address 0x0068D584
 *
 * Validated with ARMCC 5.04 b82 -O3. Boundary corrected: the real
 * function starts 4 B before the catalogued address (leading ldr).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_00100000[];
s32 func_001037F0(s32 p);
void func_00302ABC(s32 a0, s32 a1, void *a2);

void func_0068D584(void)
{
    s32 r = func_001037F0(0x0082CFFE);
    func_00302ABC(r, 0x00103B01, data_00100000);
}
#else
#include "func_0068D584_gcc_fallback.inc"
#endif
