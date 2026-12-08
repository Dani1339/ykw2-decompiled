/**
 * @file func_0067105C.c
 * @brief Validated wrapper.
 * @address 0x0067105C
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
s32 *func_00671310(void);
s32 func_0067105C(void)
{
    s32 *p = func_00671310();
    if (p != 0 && *(s16 *)((u8 *)p + 0x1E) > 0)
        return p[2];
    return 0;
}

#else
#include "func_0067105C_gcc_fallback.inc"
#endif
