/**
 * @file func_00638188.c
 * @brief Validated wrapper.
 * @address 0x00638188
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_002C5B30(void);
s32 *func_00320B04(s32 *p);
void func_00638188(void)
{
    s32 *p = func_002C5B30();
    s32 *q;
    if (p == 0)
        return;
    q = func_00320B04(p);
    *(u8 *)((u8 *)q + 0x30) = 0;
    __schedule_barrier();
    *q = 0x007F6284;
}
#else
#include "func_00638188_gcc_fallback.inc"
#endif
