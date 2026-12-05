/**
 * @file engine_core_005804AC.c
 * @brief Consolidated translation unit for func_005804AC..func_0063E458.
 */

#include <types.h>
#include <engine/core_types.h>

extern void func_0031C258(u32, u32, u32, u32);
extern void func_005F0318(u32, u32, u32, u32);

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x005804AC
 * @param self Object base.
 */
void func_005804AC(EngineBlock005804AC *self)
{
    self->f308 = 5;
    self->f30C = 5;
    self->f310 = 5;
    self->f314 = 5;
    self->f318 = 5;
}

/**
 * @brief Initializes a byte field.
 * @address 0x0058C454
 * @param self Object base.
 */
void func_0058C454(EngineByte0058C454 *self)
{
    self->f58 = 1;
}

/**
 * @brief Initializes a byte field.
 * @address 0x005A2D78
 * @param self Object base.
 */
void func_005A2D78(EngineNode005A2D78 *self)
{
    self->f41D = 1;
}

/**
 * @brief Initializes a byte field.
 * @address 0x005A2D84
 * @param self Object base.
 */
void func_005A2D84(EngineNode005A2D78 *self)
{
    self->f41E = 1;
}

/**
 * @brief Initializes a byte field.
 * @address 0x005E32C4
 * @param self Object base.
 */
void func_005E32C4(EngineNode005E32C4 *self)
{
    self->f130 = 1;
}

/**
 * @brief Initializes a byte field.
 * @address 0x005E32D0
 * @param self Object base.
 */
void func_005E32D0(EngineNode005E32C4 *self)
{
    self->f131 = 1;
}

/**
 * @brief Decodes a tagged pointer.
 * @address 0x005EDE24
 * @param self Object base.
 */
u32 func_005EDE24(u8 *self)
{
    u32 value = *(u32 *)(self - 4);
    u8 *src = (value & 1) ? (u8 *)(value - 1) : (self - 16);
    return *(u32 *)(src + 8);
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x005EDFF4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005EDFF4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    *(volatile u32 *)((u8 *)(uintptr_t)(a0) + 0) = (u32)(u32)0x0080122C;
    func_005F0318(a0, (u32)0x0080122C, a2, a3);
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x005EE65C
 * @param self Object base.
 */
void func_005EE65C(EngineBlock005EE65C *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x005F2E08
 * @param self Object base.
 */
void func_005F2E08(EngineBlock005F2E08 *self)
{
    self->f00 = 0;
    self->f04 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x005F30F0
 * @param self Object base.
 */
void func_005F30F0(EngineBlock005F2E08 *self)
{
    self->f00 = 0;
    self->f04 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x005F8BC0
 * @param self Object base.
 */
void func_005F8BC0(EngineBlock005F2E08 *self)
{
    self->f00 = 0;
    self->f04 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x005FE4C4
 * @param self Object base.
 */
void func_005FE4C4(EngineBlock005FE4C4 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
    self->f10 = 0;
}

/**
 * @brief Sets a status bit.
 * @address 0x0061C640
 * @param self Object base.
 */
void func_0061C640(EngineNode0061C640 *self)
{
    self->fCA |= 0x2000u;
}

/**
 * @brief Initializes a byte field.
 * @address 0x0061DC50
 * @param self Object base.
 */
void func_0061DC50(EngineNode0061DC50 *self)
{
    self->f1B = 1;
}

/**
 * @brief Initializes a byte field.
 * @address 0x0061DDF4
 * @param self Object base.
 */
void func_0061DDF4(EngineNode0061DC50 *self)
{
    self->f1A = 1;
}

/**
 * @brief Loads an indexed element from a field array.
 * @address 0x00629CC4
 * @param self Object base.
 * @param index Element index.
 */
u32 func_00629CC4(EngineNode00629CC4 *self, u32 index)
{
    return self->array[index].f34;
}

/**
 * @brief Halves the difference of two fields.
 * @address 0x0063784C
 * @param self Object base.
 */
s32 func_0063784C(EngineRange0063784C *self)
{
    return (s32)(self->f0C - self->f04) >> 1;
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x0063A344
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0063A344(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0031C258(*(volatile u32 *)((u8 *)(uintptr_t)(a1) + 4), (u32)0x0073381C, a2, a3);
}

/**
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x0063E458
 * @param self Object base.
 */
u8 *func_0063E458(EngineNode0063E458 *self)
{
    return (u8 *)self + self->offset_04;
}
