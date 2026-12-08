/**
 * @file func_002C0E04.c
 * @brief Close handle and clear the field.
 * @address 0x002C0E04
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
#include <ctr/svc.h>
typedef struct { s32 handle; } S;
S *func_002C0E04(S *p)
{
    if (p->handle) {
        svcCloseHandle_inline(p->handle);
        p->handle = 0;
    }
    return p;
}
#else
#include "func_002C0E04_gcc_fallback.inc"
#endif
