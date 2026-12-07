/**
 * @file func_001AA89C.c
 * @brief Validated wrapper.
 * @address 0x001AA89C
 *
 * Validated with ARMCC 4.0 b771 -O0.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
void func_00144CC4(void);

void func_001AA89C(void)
{
    func_00144CC4();
}
#else
#include "func_001AA89C_gcc_fallback.inc"
#endif
