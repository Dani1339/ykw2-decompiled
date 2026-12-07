/**
 * @file func_005D1BD8.c
 * @brief Thumb CRT helper wrapper.
 * @address 0x005D1BD8
 *
 * Validated with ARMCC 5.04 b82 -O3. The BL to the Thumb helper is
 * relaxed to BLX by the linker (R_ARM_CALL).
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned short u16;
typedef unsigned char u8;
u8 *func_001002C4(u8 *p);
void func_0016702C(u8 *p, s32 v);

u8 *func_005D1BD8(u8 *p)
{
    u8 *q = func_001002C4(p);
    func_0016702C(q, 0x34);
    *(u16 *)(q + 0x30) = 0xFFFF;
    return q;
}
#else
#include "func_005D1BD8_gcc_fallback.inc"
#endif
