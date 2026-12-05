/**
 * @file ctr_nex_00300FA4.c
 * @brief Consolidated translation unit for func_00300FA4..func_0035F4B0.
 */

#include <types.h>
#include <ctr/nex.h>

extern void func_002CFE38(u32, u32, u32, u32);
extern void func_00340FEC(u32, u32, u32, u32);
extern void func_003415EC(u32, u32, u32, u32);
extern void func_003624B0(u32, u32, u32, u32);

/**
 * @brief Returns a bitwise-inverted constant.
 * @address 0x00300FA4
 */
u32 func_00300FA4(void) { return ~0u; }

/**
 * @brief Returns a bitwise-inverted constant.
 * @address 0x00300FF0
 */
u32 func_00300FF0(void) { return ~0u; }

/**
 * @brief Empty function body.
 * @address 0x00302ABC
 */
void func_00302ABC(void)
{
}

/**
 * @brief Tail-call thunk forwarding a computed first argument.
 * @address 0x00323010
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00323010(u32 a0, u32 a1, u32 a2, u32 a3) { func_002CFE38(a0, *(volatile u32 *)((u8 *)(uintptr_t)(a1) + 4), a2, a3); }

/**
 * @brief Zero-extends a halfword field.
 * @address 0x00329A70
 * @param self Object base.
 */
u32 func_00329A70(NexNode00329A70 *self)
{
    return (u16)self->f300;
}

/**
 * @brief Computes an indexed structure address.
 * @address 0x00329BD4
 * @param self Object base.
 * @param index Element index.
 */
u32 func_00329BD4(NexNode00329BD4 *self, u32 index)
{
    return (u32)&self->array[index];
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00334584
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00334584(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_003415EC(a0, a1, a2, a3);
}

/**
 * @brief Reads a byte field and applies a mask.
 * @address 0x003377C4
 * @param self Object base.
 */
u32 func_003377C4(NexNode003377C4 *self)
{
    return self->f25 & 0x1u;
}

/**
 * @brief Returns a field offset by 8 or zero.
 * @address 0x003378C8
 * @param self Object base.
 */
u32 func_003378C8(NexNode003378C8 *self)
{
    u32 value = self->f20;
    return value ? value + 8 : 0;
}

/**
 * @brief Masks a word field.
 * @address 0x00340DB0
 * @param a Input value.
 * @param b Input value.
 * @param self Object base.
 */
u32 func_00340DB0(u32 a, u32 b, u32 *self)
{
    (void)a;
    (void)b;
    return *self & 0x3FC00u;
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00349B08
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00349B08(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_003415EC(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0034E2D4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0034E2D4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_003415EC(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00351AB8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00351AB8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_003415EC(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x0035794C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0035794C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00340FEC(a0 + 4, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00359B4C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00359B4C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_003415EC(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0035EB30
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0035EB30(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_003624B0(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0035F4B0
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0035F4B0(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_003415EC(a0, a1, a2, a3);
}
