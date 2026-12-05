/**
 * @file engine_core_0063658C.c
 * @brief Consolidated translation unit for func_0063658C..func_006743E4.
 */

#include <types.h>
#include <engine/core_types.h>

extern s8 g_00869FF8;
extern u32 func_006364BC(void);
extern void *func_002CDDD0(void);
extern void func_001324A0(u32,u32,u32,u32);
extern void func_006742AC(u32, u32, u32, u32);

/**
 * @brief Wrapper that conditionally loads a nested field.
 * @address 0x0063658C
 */
u32 func_0063658C(void) { u32 value = func_006364BC(); if (value != 0) value = *(volatile u32 *)((u8 *)(uintptr_t)(value) + 4); return value; }

/**
 * @brief Wrapper that returns a field of the callee result.
 * @address 0x006379FC
 */
u32 func_006379FC(void) { return *(u32 *)((u8 *)func_002CDDD0() + 12); }

/**
 * @brief Conditionally loads a nested field.
 * @address 0x0063A3F8
 * @param self Object base.
 */
u32 func_0063A3F8(EngineNode0063A408 *self) { u32 value = (u32)self->inner; if (value) value = *(u32 *)(self->inner + 8); return value; }

/**
 * @brief Loads a nested pointer field.
 * @address 0x0063D944
 * @param self Object base.
 */
u32 func_0063D944(EngineNode0063D944 *self)
{
    return self->inner->field_15C;
}

/**
 * @brief Conditionally loads a nested field.
 * @address 0x006464C0
 * @param self Object base.
 */
u32 func_006464C0(u8 *self) { u32 value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(self) + 16); if (value != 0) value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(value) + 8); return value; }

/**
 * @brief Conditionally loads a nested field.
 * @address 0x006464E4
 * @param self Object base.
 */
u32 func_006464E4(u8 *self) { u32 value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(self) + 52); if (value != 0) value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(value) + 412); return value; }

/**
 * @brief Conditionally loads a nested field.
 * @address 0x0064BBD0
 * @param self Object base.
 */
u32 func_0064BBD0(u8 *self) { u32 value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(self) + 24); if (value != 0) value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(value) + 8); return value; }

/**
 * @brief Loads a nested pointer field.
 * @address 0x0064EC70
 * @param self Object base.
 */
u8 func_0064EC70(EngineNode0064EC70 *self)
{
    return self->inner->field_05;
}

/**
 * @brief Loads a nested pointer field.
 * @address 0x006593A8
 * @param self Object base.
 */
u16 func_006593A8(EngineNode006593A8 *self)
{
    return self->inner->field_08;
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x0066D61C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0066D61C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_006742AC(*(volatile u32 *)((u8 *)(uintptr_t)(a0) + 0), a1, a2, a3);
}

/**
 * @brief Reads a field and masks it.
 * @address 0x0066FB88
 * @param self Object base.
 */
u32 func_0066FB88(EngineNode0066FB88 *self) { return self->f04 & 0x3u; }

/**
 * @brief Reads a field and masks it.
 * @address 0x006704D0
 * @param self Object base.
 */
u32 func_006704D0(EngineNode006704D0 *self) { return self->f2C & 0x1Fu; }

/**
 * @brief Reads a field and masks it.
 * @address 0x006704DC
 * @param self Object base.
 */
u32 func_006704DC(EngineNode006704D0 *self) { return self->f28 & 0x1u; }

/**
 * @brief Loads a nested pointer field.
 * @address 0x006735C8
 * @param self Object base.
 */
u32 func_006735C8(EngineNode006735C8 *self)
{
    return self->inner->field_18;
}

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x00673FCC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00673FCC(u32 a0,u32 a1,u32 a2,u32 a3) { func_001324A0((u32)0x00867CF8,a1,a2,a3); }

/**
 * @brief Reads a global field.
 * @address 0x006743E4
 */
s32 func_006743E4(void) { return *(s8 *)((u8 *)&g_00869FF8 + 152); }
