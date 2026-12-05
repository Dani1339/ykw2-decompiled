/**
 * @file engine_core_0065CF74.c
 * @brief Consolidated translation unit for func_0065CF74..func_0069F3B8.
 */

#include <types.h>
#include <engine/core_types.h>

extern u8 g_00867CF8;
extern void func_001215B0(u32, u32, u32, u32);
extern void func_00131BCC(u32, u32, u32, u32);
extern void func_0016EBE4(u32, u32, u32, u32);
extern void func_005CCA88(u32, u32, u32, u32);
extern void func_005CCB80(u32, u32, u32, u32);
extern void func_005CCE24(u32, u32, u32, u32);
extern void func_00630390(u32, u32);
extern void func_00673FFC(u32, u32, u32, u32);
extern void func_006742F0(u32, u32, u32, u32);

/**
 * @brief Reads an indexed byte field.
 * @address 0x0065CF74
 * @param self Object base.
 * @param index Element index.
 */
u32 func_0065CF74(EngineIndexedBytes0065CF74 *self, u32 index)
{
    return self->array_38[index];
}

/**
 * @brief Reads an indexed signed byte field.
 * @address 0x0065CFFC
 * @param self Object base.
 * @param index Element index.
 */
s32 func_0065CFFC(EngineIndexedS8_0065CFFC *self, u32 index)
{
    return self->array_3A[index];
}

/**
 * @brief Conditionally loads a byte field.
 * @address 0x0065E668
 * @param self Object base.
 */
u32 func_0065E668(EngineNode0065E668 *self)
{
    u32 value = (u32)self->inner;
    if (value)
        value = self->inner->field_06;
    return value;
}

/**
 * @brief Conditionally loads a byte field.
 * @address 0x0065E8A4
 * @param self Object base.
 */
u32 func_0065E8A4(EngineNode0065E668 *self)
{
    u32 value = (u32)self->inner;
    if (value)
        value = self->inner->field_07;
    return value;
}

/**
 * @brief Selects one of two flag bytes.
 * @address 0x0065F1B0
 * @param self Object base.
 * @param index Element index.
 */
u32 func_0065F1B0(EngineNode0065F1B0 *self, u32 index)
{
    return index ? self->f402 : self->f43A;
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0066A9F4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0066A9F4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005CCE24(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk passing a constant third argument.
 * @address 0x0066AE10
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0066AE10(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005CCA88(a0, a1, 0, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0066AE18
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0066AE18(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005CCB80(a0, a1, a2, a3);
}

/**
 * @brief Returns an indexed word or a default.
 * @address 0x0066D14C
 * @param self Object base.
 * @param index Element index.
 * @param d Input value.
 */
u32 func_0066D14C(EngineArray0066D14C *self, u32 index, u32 d)
{
    u32 value = self->array[index];
    return value ? value : d;
}

/**
 * @brief Returns a word or a default.
 * @address 0x0066D3A4
 * @param self Object base.
 * @param d Input value.
 */
u32 func_0066D3A4(EngineWord0066D3A4 *self, u32 d)
{
    u32 value = self->f00;
    return value ? value : d;
}

/**
 * @brief Tail-call thunk forwarding a field of the first argument.
 * @address 0x0066D614
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0066D614(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00673FFC(*(volatile u32 *)(uintptr_t)(a0 + 0), a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding a field of the first argument.
 * @address 0x0066D624
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0066D624(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_006742F0(*(volatile u32 *)(uintptr_t)(a0 + 0), a1, a2, a3);
}

/**
 * @brief Extracts an 8-bit field.
 * @address 0x0066F0DC
 * @param self Object base.
 */
u32 func_0066F0DC(EngineNode0066F0DC *self)
{
    return (self->f30 << 12) >> 24;
}

/**
 * @brief Reads a halfword and clears its high bits.
 * @address 0x006701E0
 * @param self Object base.
 */
u32 func_006701E0(EngineNode006701E0 *self)
{
    return self->f00 & ~0xFC00u;
}

/**
 * @brief Tail call forwarding two fields.
 * @address 0x00673AEC
 * @param self Object base.
 */
void func_00673AEC(EngineNode00673AEC *self)
{
    func_00630390(self->f04, self->f160);
}

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x00673CE8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00673CE8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00131BCC((u32)0x00867CF8, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding a field of the global at 0x00867CF8.
 * @address 0x00673FE4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00673FE4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0016EBE4(*(u32 *)((u8 *)&g_00867CF8 + 2936), a1, a2, a3);
}

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x006743F4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_006743F4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_001215B0((u32)0x00867CF8, a1, a2, a3);
}

/**
 * @brief Engine core global pointer getter.
 * @address 0x0067440C
 */
void *func_0067440C(void)
{
    return (void *)0x00867CF8;
}

/**
 * @brief Returns an optional field.
 * @address 0x0069F3B8
 * @param self Object base.
 */
u32 func_0069F3B8(EngineNode0069F3B8 *self)
{
    return self ? self->f08 : 0;
}
