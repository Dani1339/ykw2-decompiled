/**
 * @file func_0065C92C.c
 * @brief Validated wrapper.
 * @address 0x0065C92C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_0056C9CC(void);
float func_0065C92C(void)
{
    s32 *p = func_0056C9CC();
    if (p == 0)
        return 0.0f;
    return *(float *)((u8 *)p + 0x20);
}
#else
#include "func_0065C92C_gcc_fallback.inc"
#endif
