/**
 * @file func_0059B4D0.c
 * @brief Zero two adjacent float fields.
 * @address 0x0059B4D0
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef struct { float a; float b; } S;
void func_0059B4D0(S *p)
{
    p->a = 0.0f;
    p->b = 0.0f;
}
#else
#include "func_0059B4D0_gcc_fallback.inc"
#endif
