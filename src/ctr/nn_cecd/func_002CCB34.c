/**
 * @file func_002CCB34.c
 * @brief Validated wrapper.
 * @address 0x002CCB34
 *
 * Validated with ARMCC 5.04 b82 -O3 (arm926ej-s).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_002C7B08(s32 *p);
s32 *func_002EBF50(s32 *p);
void func_002C5B0C(s32 *p);
void func_002CCB34(s32 *p, s32 v)
{
    *p = v;
    p += 0x70 / 4;
    p = func_002C7B08(p);
    p -= 0x70 / 4;
    p = func_002EBF50(p);
    func_002C5B0C(p);
}
#else
#include "func_002CCB34_gcc_fallback.inc"
#endif
