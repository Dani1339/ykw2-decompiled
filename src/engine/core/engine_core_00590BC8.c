/**
 * @file engine_core_00590BC8.c
 * @brief Consolidated translation unit for func_00590BC8..func_00636578.
 */

#include <types.h>
#include <engine/core_types.h>

extern s8 g_00814CD8;
extern s8 g_0082C770;
extern u32 func_00215CDC(u32);
extern u32 func_0061DD68(u32);
extern void *func_006364BC(void);
extern void func_001527A4(u32, u32, u32, u32);
extern void func_00210EB8(u32, u32, u32, u32);
extern void func_00219310(void);
extern void func_002BCC74(u32, u32);
extern void func_00300AE4(u32, u32);
extern void func_00590BC0(void);
extern void func_0059A9B8(void);
extern void func_005F8310(void);
extern void func_005FD7D8(u32, u32, u32, u32);
extern void func_005FE7F4(u32, u32, u32, u32);
extern void func_005FE8C0(u32, u32, u32, u32);
extern void func_00622118(void);
extern void func_006233CC(u32);

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x00590BC8
 * @param value Value to store.
 */
u32 func_00590BC8(u32 value) { func_00590BC0(); return value; }

/**
 * @brief Wrapper that stores and returns a constant after a call.
 * @address 0x00595060
 * @param self Object base.
 */
u32 func_00595060(EngineNode00595060 *self)
{
    func_00219310();
    self->f30 = 1;
    return 1;
}

/**
 * @brief Wrapper that calls with a constant argument and returns its first argument.
 * @address 0x00595BA4
 * @param value Value to store.
 */
u32 func_00595BA4(u32 value) { func_00300AE4(value, 504); return value; }

/**
 * @brief Wrapper that stores a byte constant and returns it.
 * @address 0x0059AAE4
 * @param self Object base.
 */
u32 func_0059AAE4(EngineNode0059AAE4 *self)
{
    func_0059A9B8();
    self->f2C = 2;
    return 2;
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x0059AB54
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0059AB54(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_001527A4((a0 + 212), a1, 60, a3);
}

/**
 * @brief Tail wrapper that calls with a field and forwards the first argument.
 * @address 0x005D2D64
 * @param value Value to store.
 */
u32 func_005D2D64(u32 value) { func_006233CC(*(volatile u32 *)((u8 *)(uintptr_t)value + 4)); return func_0061DD68(value); }

/**
 * @brief Wrapper that calls with a constant argument and returns a constant.
 * @address 0x005E24FC
 * @param value Value to store.
 */
u32 func_005E24FC(u32 value) { func_002BCC74(value, 0); return 1; }

/**
 * @brief Wrapper that returns its first argument after a call.
 * @address 0x005F8440
 * @param value Value to store.
 */
u32 func_005F8440(u32 value) { func_005F8310(); return value; }

/**
 * @brief Reads a global field.
 * @address 0x005F967C
 */
s32 func_005F967C(void) { return *(s8 *)((u8 *)&g_0082C770 + 2); }

/**
 * @brief Tail-call thunk reordering the third and fourth arguments.
 * @address 0x005FA4D4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005FA4D4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005FD7D8(a0, a1, 1, a2);
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x005FEBDC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005FEBDC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005FE7F4(a0, 4, a1, a3);
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x005FEBE8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005FEBE8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005FE8C0(a0, 4, a1, a3);
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x006217E8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_006217E8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00210EB8((a0 + 752), 2, 0, a3);
}

/**
 * @brief Tail wrapper returning the first argument after a call.
 * @address 0x00622674
 * @param value Value to store.
 */
u32 func_00622674(u32 value) { func_00622118(); return func_00215CDC(value); }

/**
 * @brief Reads a global field.
 * @address 0x00625180
 */
s32 func_00625180(void) { return *(s8 *)((u8 *)&g_00814CD8 + 8); }

/**
 * @brief Loads a nested pointer field.
 * @address 0x0063090C
 * @param self Object base.
 */
u32 func_0063090C(EngineNode0063090C *self)
{
    return self->inner->f490;
}

/**
 * @brief Conditionally loads a nested field.
 * @address 0x00635960
 * @param self Object base.
 */
u32 func_00635960(u8 *self) { u32 value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(self) + 4); if (value != 0) value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(value) + 4); return value; }

/**
 * @brief Conditionally loads a nested field.
 * @address 0x00635970
 * @param self Object base.
 */
u32 func_00635970(u8 *self) { u32 value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(self) + 4); if (value != 0) value = (u32)*(volatile u32 *)((u8 *)(uintptr_t)(value) + 8); return value; }

/**
 * @brief Wrapper that conditionally loads a byte or halfword field.
 * @address 0x00636578
 */
u16 func_00636578(void) { void *value = func_006364BC(); if (value) return *(u16 *)((u8 *)value + 110); return 0; }
