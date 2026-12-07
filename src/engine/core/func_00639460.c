/**
 * @file func_00639460.c
 * @brief Validated wrapper.
 * @address 0x00639460
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
s32 *func_002C5B30(void);
void func_002EFDDC(s32 *p);
void func_00639460(void)
{
    s32 *p = func_002C5B30();
    if (p == 0)
        return;
    func_002EFDDC(p);
}
#else
#include "func_00639460_gcc_fallback.inc"
#endif
