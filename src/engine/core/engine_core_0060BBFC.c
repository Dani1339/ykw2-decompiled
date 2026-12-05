/**
 * @file engine_core_0060BBFC.c
 * @brief Consolidated translation unit for func_0060BBFC..func_0065879C.
 */

#include <types.h>
#include <engine/core_types.h>

extern void func_0021AC24(u32, u32, u32, u32);
extern void func_00413A48(u32, u32, u32, u32);
extern void func_0061DDF4(u32, u32, u32, u32);

/**
 * @brief Engine core constant value getter.
 * @address 0x0060BBFC
 */
u32 func_0060BBFC(void)
{
    return (u32)0x000005C6;
}

/**
 * @brief Returns an error code for a null handle.
 * @address 0x0060BC08
 * @param value Value to store.
 */
u32 func_0060BC08(u32 value)
{
    return value == 0 ? 0x80000014u : 0;
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0061B104
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0061B104(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0061DDF4(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x006220F0
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_006220F0(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0021AC24(a0 + 704, a1, a2, a3);
}

/**
 * @brief Conditionally stores a word.
 * @address 0x006224B0
 * @param self Object base.
 * @param value Value to store.
 */
void func_006224B0(EngineNode006224B0 *self, u32 value)
{
    if (value)
        self->f408 = value;
}

/**
 * @brief Returns the high half of a zero-extended argument.
 * @address 0x00624D8C
 * @param value Value to store.
 */
u64 func_00624D8C(u32 value)
{
    return (u64)value << 32;
}

/**
 * @brief Reads a byte field and applies a mask.
 * @address 0x006355BC
 * @param self Object base.
 */
u32 func_006355BC(EngineNode006355BC *self) { return self->f10 & 0x1u; }

/**
 * @brief Byte-swaps a word field.
 * @address 0x006375C4
 * @param self Object base.
 */
u32 func_006375C4(EngineNode006375xx *self)
{
    return __builtin_bswap32(self->field_08);
}

/**
 * @brief Conditionally loads a byte field.
 * @address 0x0063A408
 * @param self Object base.
 */
u32 func_0063A408(EngineNode0063A408 *self)
{
    u32 value = (u32)self->inner;
    if (value)
        value = self->inner[5];
    return value;
}

/**
 * @brief Reads a field and applies an integer offset.
 * @address 0x0063C298
 * @param self Object base.
 */
u32 func_0063C298(EngineNode0063C298 *self)
{
    return self->f104 - 20;
}

/**
 * @brief Reads a byte field and applies a mask.
 * @address 0x00642EAC
 * @param self Object base.
 */
u32 func_00642EAC(EngineNode00642EAC *self) { return self->f24 & 0x3u; }

/**
 * @brief Reads a field and applies an integer offset.
 * @address 0x00646778
 * @param self Object base.
 */
u32 func_00646778(EngineNode00646778 *self)
{
    return self->f04 + 60;
}

/**
 * @brief Returns a pointer field offset by 116 or zero.
 * @address 0x00647524
 * @param self Object base.
 */
u32 func_00647524(EngineNode00647524 *self)
{
    u32 value = self->f00;
    return value ? value + 116 : 0;
}

/**
 * @brief Reads a field and applies an integer offset.
 * @address 0x00649050
 * @param self Object base.
 */
u32 func_00649050(EngineNode00649050 *self)
{
    return self->f00 + 280;
}

/**
 * @brief Conditionally loads a byte field.
 * @address 0x006490FC
 * @param self Object base.
 */
u32 func_006490FC(EngineNode006490FC *self)
{
    u32 value = (u32)self->inner;
    if (value)
        value = self->inner->f04;
    return value;
}

/**
 * @brief Indexed field getter or field copy.
 * @address 0x0064B344
 * @param self Object base.
 * @param index Element index.
 */
u32 func_0064B344(EngineNode0064B344 *self, u32 index)
{
    return self->array[index][0];
}

/**
 * @brief Reads a flag through an optional pointer.
 * @address 0x0064BC24
 * @param self Object base.
 */
u32 func_0064BC24(EngineNode0064BC24 *self)
{
    EngineInner0064BC24 *src = self->inner;
    return src ? (src->f0C & 1) : 0;
}

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0064BC54
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0064BC54(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00413A48((u32)0x1632876D, a1, a2, a3);
}

/**
 * @brief Reads a flag through an optional pointer.
 * @address 0x00652A1C
 * @param self Object base.
 */
u32 func_00652A1C(u8 *self)
{
    u8 *src = *(u8 **)self;
    return src ? (*(u8 *)(src + 320) & 1) : 0;
}

/**
 * @brief Indexed field getter or field copy.
 * @address 0x0065879C
 * @param self Object base.
 * @param index Element index.
 */
u32 func_0065879C(EngineNode0065879C *self, u32 index)
{
    return self->array[index];
}
