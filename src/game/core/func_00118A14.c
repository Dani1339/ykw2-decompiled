/**
 * @file func_00118A14.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x00118A14
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper is
 * relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned char u8;
u8 *func_001002C4(u8 *p);
void func_0016702C(u8 *p, s32 v);

u8 *func_00118A14(u8 *p)
{
    u8 *q = func_001002C4(p);
    q[-4] = 0;
    q[-3] = 0;
    u8 *r = q - 4;
    func_0016702C(q, 0xC0);
    return r;
}
#else
#include "func_00118A14_gcc_fallback.inc"
#endif
