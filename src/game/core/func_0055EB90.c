/**
 * @file func_0055EB90.c
 * @brief Validated wrapper.
 * @address 0x0055EB90
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef struct { s32 a, b; } S;
s32 func_0056B644(s32 v, S *s);
s32 func_0055EB90(s32 *self, s32 a1, s32 a2)
{
    S s;
    s.a = a1;
    s.b = a2;
    return func_0056B644(self[1], &s);
}
#else
#include "func_0055EB90_gcc_fallback.inc"
#endif
