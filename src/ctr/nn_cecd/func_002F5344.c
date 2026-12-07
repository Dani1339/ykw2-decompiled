/**
 * @file func_002F5344.c
 * @brief Validated wrapper.
 * @address 0x002F5344
 *
 * Validated with ARMCC 5.04 b82 -O3 (arm926ej-s).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_0031C3E0(s32 *p);
void func_002C5B0C(s32 *p);
void func_002F5344(s32 *p, s32 v)
{
    *p = v;
    p += 2;
    p = func_0031C3E0(p);
    p -= 2;
    __nop();
    func_002C5B0C(p);
}
#else
#include "func_002F5344_gcc_fallback.inc"
#endif
