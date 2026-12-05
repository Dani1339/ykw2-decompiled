/**
 * @file engine_core_0065E658.c
 * @brief Consolidated translation unit for func_0065E658..func_006B7ECC.
 */

#include <types.h>
#include <engine/core_types.h>

extern void func_0065FFCC(u32, u32, u32, u32);

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x0065E658
 * @param self Object base.
 */
u32 func_0065E658(u8 *self) { u32 value = *(volatile u32 *)((u8 *)(uintptr_t)(self) + 8); if (value != 0) value = 1; return value; }

/**
 * @brief Tail-call thunk passing constants in the third and fourth arguments.
 * @address 0x0065F3F8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0065F3F8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0065FFCC(a0, a1, 0, 256);
}

/**
 * @brief Tail call with constants 0 and 2.
 * @address 0x0065F560
 * @param a Input value.
 * @param b Input value.
 */
void func_0065F560(u32 a, u32 b)
{
    func_0065FFCC(a, b, 0, 2);
}

/**
 * @brief Tail call with constants 0 and 8.
 * @address 0x0065F8C0
 * @param a Input value.
 * @param b Input value.
 */
void func_0065F8C0(u32 a, u32 b)
{
    func_0065FFCC(a, b, 0, 8);
}

/**
 * @brief Tail call with constants 0 and 1.
 * @address 0x0065F9D8
 * @param a Input value.
 * @param b Input value.
 */
void func_0065F9D8(u32 a, u32 b)
{
    func_0065FFCC(a, b, 0, 1);
}

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x00668D7C
 * @param self Object base.
 */
u32 func_00668D7C(u8 *self) { u32 value = *(volatile u8 *)((u8 *)(uintptr_t)(self) + 44); if (value != 0) value = 1; return value; }

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x00669094
 * @param self Object base.
 */
u32 func_00669094(u8 *self) { u32 value = *(volatile u8 *)((u8 *)(uintptr_t)(self) + 96); if (value != 0) value = 1; return value; }

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x0066F9B0
 * @param self Object base.
 */
u32 func_0066F9B0(u8 *self) { u32 value = *(volatile u32 *)((u8 *)(uintptr_t)(self) + 0); if (value != 0) value = 1; return value; }

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x00673620
 * @param self Object base.
 */
u32 func_00673620(u8 *self) { u32 value = *(volatile u32 *)((u8 *)(uintptr_t)(self) + 0); if (value != 0) value = 1; return value; }

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x00675F5C
 * @param self Object base.
 */
u32 func_00675F5C(u8 *self) { u32 value = *(volatile u32 *)((u8 *)(uintptr_t)(self) + 164); if (value != 0) value = 1; return value; }

/**
 * @brief Adds two adjacent fields.
 * @address 0x006A2B0C
 * @param self Object base.
 */
u32 func_006A2B0C(EngineNode006A2B0C *self)
{
    return self->f08 + self->f0C;
}

/**
 * @brief Subtracts the value pointed to from an argument.
 * @address 0x006A8EC4
 * @param a Input value.
 * @param b Input value.
 */
u32 func_006A8EC4(u32 a, u32 *b)
{
    return a - *b;
}

/**
 * @brief Stores a tag and a pointer.
 * @address 0x006B7ECC
 * @param self Object base.
 * @param src Source pointer.
 */
void func_006B7ECC(EngineNode006B7ECC *self, EngineNode006B7ECC *src)
{
    self->f04 = 1;
    self->f00 = src->f00;
}
