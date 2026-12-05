/**
 * @file engine_core_00670550.c
 * @brief Consolidated translation unit for func_00670550..func_00670864.
 */

#include <types.h>
#include <engine/core_types.h>

extern void func_0063DC74(u32, u32, u32, u32);
extern void func_0063DCA4(u32, u32, u32, u32);

/**
 * @brief Extracts a 9-bit field.
 * @address 0x00670550
 * @param self Object base.
 */
u32 func_00670550(EngineNode00670550 *self)
{
    return (self->field_28 << 23) >> 24;
}

/**
 * @brief Extracts an 8-bit field.
 * @address 0x006705B4
 * @param self Object base.
 */
u32 func_006705B4(EngineNode00670550 *self)
{
    return (self->field_2C << 19) >> 24;
}

/**
 * @brief Indexed field getter or field copy.
 * @address 0x006706E8
 * @param self Object base.
 * @param index Element index.
 */
u32 func_006706E8(EngineNode00670550 *self, u32 index)
{
    return *(u32 *)((u8 *)self + (index << 2) + 48);
}

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x0067085C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0067085C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0063DC74(a0 + 8, a1, a2, a3);
}

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x00670864
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00670864(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0063DCA4(a0 + 8, a1, a2, a3);
}
