/**
 * @file engine_core_0013AF6C.c
 * @brief Consolidated translation unit for func_0013AF6C..func_0013EED4.
 */

#include <types.h>
#include <engine/core_types.h>

extern u8 g_008657B0[];
extern void func_001679C4(u32, u32, u32, u32);

/**
 * @brief Copies four bytes.
 * @address 0x0013AF6C
 * @param self Object base.
 * @param src Source pointer.
 */
void func_0013AF6C(EngineQuad0013AF6C *self, u8 *src)
{
    self->f00 = src[0];
    self->f01 = src[1];
    self->f02 = src[2];
    self->f03 = src[3];
}

/**
 * @brief Tail call with a global address and two forwarded arguments.
 * @address 0x0013EED4
 * @param a Input value.
 * @param b Input value.
 */
void func_0013EED4(u32 a, u32 b)
{
    func_001679C4((u32)g_008657B0, b, a, 2);
}
