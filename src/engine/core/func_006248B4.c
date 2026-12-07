/**
 * @file func_006248B4.c
 * @brief Validated wrapper.
 * @address 0x006248B4
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef struct { float x, y, z; } V3;
V3 *func_0012D898(void);
V3 func_006248B4(void)
{
    return *func_0012D898();
}
#else
#include "func_006248B4_gcc_fallback.inc"
#endif
