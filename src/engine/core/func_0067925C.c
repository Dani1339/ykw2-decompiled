/**
 * @file func_0067925C.c
 * @brief Validated wrapper.
 * @address 0x0067925C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
void func_0016571C(void);
u32 func_001796B0(void);
extern s32 data_00828750;
void func_0067925C(void)
{
    func_0016571C();
    data_00828750 = (s32)(func_001796B0() >> 3);
}
#else
#include "func_0067925C_gcc_fallback.inc"
#endif
