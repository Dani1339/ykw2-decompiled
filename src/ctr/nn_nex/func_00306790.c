/**
 * @file func_00306790.c
 * @brief Validated wrapper.
 * @address 0x00306790
 *
 * Validated with ARMCC 5.04 b82 -O3.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
s32 *func_002E0838(s32 *p);
void func_002D07FC(s32 *p);
s32 *func_00320B7C(s32 *p);
void func_002C5B0C(s32 *p);
void func_00306790(s32 *p, s32 v)
{
    s32 *r;
    s32 *q;
    *p = v;
    p += 0x70 / 4;
    r = func_002E0838(p);
    q = (s32 *)((u8 *)r - 0x70);
    func_002D07FC(*(s32 **)((u8 *)r - 0x10));
    func_002D07FC(*(s32 **)((u8 *)q + 0x4C));
    func_002D07FC(*(s32 **)((u8 *)q + 0x38));
    func_002C5B0C(func_00320B7C(q));
}
#else
#include "func_00306790_gcc_fallback.inc"
#endif
