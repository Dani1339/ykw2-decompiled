/**
 * @file func_0068C588.c
 * @brief Thumb helper tail wrapper.
 * @address 0x0068C588
 *
 * Validated with ARMCC 5.04 b82 -O3. Boundary corrected: the real
 * function starts 4 B before the catalogued address (leading ldr).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
extern u8 data_00100000[];
void *func_002C7FA0(s32 a0);
void func_00302ABC(void *a0, s32 a1, void *a2);

void func_0068C588(void)
{
    void *r = func_002C7FA0(0x008FDB04);
    func_00302ABC(r, 0x002C7FC4, data_00100000);
}
#else
#include "func_0068C588_gcc_fallback.inc"
#endif
