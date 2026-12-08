/**
 * @file func_001FBA00.c
 * @brief Zero two adjacent float fields.
 * @address 0x001FBA00
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef struct { float a; float b; } S;
void func_001FBA00(S *p)
{
    p->a = 0.0f;
    p->b = 0.0f;
}
#else
#include "func_001FBA00_gcc_fallback.inc"
#endif
