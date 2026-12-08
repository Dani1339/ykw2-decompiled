/**
 * @file func_00368848.c
 * @brief Close handle and clear the field.
 * @address 0x00368848
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include <ctr/svc.h>
typedef struct { s32 handle; } S;
S *func_00368848(S *p)
{
    if (p->handle) {
        svcCloseHandle_inline(p->handle);
        p->handle = 0;
    }
    return p;
}
#else
#include "func_00368848_gcc_fallback.inc"
#endif
