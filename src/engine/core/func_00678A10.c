/**
 * @file func_00678A10.c
 * @brief Thumb helper tail wrapper.
 * @address 0x00678A10
 *
 * Validated with ARMCC 5.04 b82 -O3. Boundary corrected: the real
 * function starts 4 B before the catalogued address (leading ldr).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_00100000[];
void *func_00230658(s32 a0);
void func_00302ABC(void *a0, s32 a1, void *a2);

void func_00678A10(void)
{
    void *r = func_00230658(0x00867CF8);
    func_00302ABC(r, 0x00230994, data_00100000);
}
#else
#include "func_00678A10_gcc_fallback.inc"
#endif
