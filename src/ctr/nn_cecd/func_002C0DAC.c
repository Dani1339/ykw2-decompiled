/**
 * @file func_002C0DAC.c
 * @brief Validated wrapper.
 * @address 0x002C0DAC
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef struct { s32 handle; } S;
u32 __svc(0x23) svcCloseHandle_inline(u32 handle);
S *func_002C0DAC(S *p)
{
    if (p->handle) {
        svcCloseHandle_inline(p->handle);
        p->handle = 0;
    }
    return p;
}
#else
#include "func_002C0DAC_gcc_fallback.inc"
#endif
