/**
 * @file ctr_nex_003109C0.c
 * @brief Consolidated translation unit for func_003109C0..func_0034222C.
 */

#include <types.h>
#include <ctr/nex.h>

extern void *func_00351A50(void);
extern void _ZN2nn3nex10NexElementC1ERKS1_(u32, u32, u32, u32);
extern void func_00342240(u32, u32, u32, u32);
extern void func_00342B68(u32, u32, u32, u32);

/**
 * @brief Installs the vtable `0x007F84F0` in the object header.
 * @address 0x003109C0
 * @param self Object base.
 */
void func_003109C0(NexVtable003109C0 *self)
{
    self->vtable = 0x007F84F0;
}

/**
 * @brief Initializes a byte field.
 * @address 0x0031E900
 * @param self Object base.
 */
void func_0031E900(NexTaggedObject *self) { self->tag = 0; }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0031EE94
 * @param self Object base.
 */
void func_0031EE94(NexFlags31EE94 *self)
{
    self->f210 = 1;
    self->f213 = 1;
}

/**
 * @brief Caches a scaled field.
 * @address 0x003204BC
 * @param self Object base.
 */
void func_003204BC(NexNode3204BC *self)
{
    self->field_14 = self->inner->field_10 << 3;
}

/**
 * @brief Initializes several fields with distinct constants.
 * @address 0x003242F8
 * @param self Object base.
 */
void func_003242F8(NexNode003242F8 *self)
{
    self->f08 = 0;
    self->f00 = (u32)(uintptr_t)self;
    self->f0C = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
    self->f04 = (u32)(uintptr_t)self;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x003247C0
 * @param self Object base.
 */
void func_003247C0(NexBlock00327F48 *self)
{
    self->f00 = 0;
    self->f04 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00327F48
 * @param self Object base.
 */
void func_00327F48(NexBlock00327F48 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Initializes a byte field.
 * @address 0x0032EC28
 * @param self Object base.
 */
void func_0032EC28(NexByte0032EC28 *self)
{
    self->f558 = 0;
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x0032F0C0
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0032F0C0(u32 a0, u32 a1, u32 a2, u32 a3)
{
    _ZN2nn3nex10NexElementC1ERKS1_((u32)0x00841FB4, a0, a2, a3);
}

/**
 * @brief Initializes a byte field.
 * @address 0x003335EC
 * @param self Object base.
 */
void func_003335EC(NexNode003335EC *self)
{
    self->f4F4 = 0;
}

/**
 * @brief Stores the vtable `0x7F92B8` in the object returned by `func_00351A50`.
 * @address 0x00336AE0
 */
void func_00336AE0(void) { *(volatile u32 *)((u8 *)func_00351A50() + 0) = (u32)0x7F92B8; }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00339960
 * @param self Object base.
 */
void func_00339960(NexNode00339960 *self)
{
    self->f4C = 0;
    self->f50 = 0;
}

/**
 * @brief Installs the vtable `0x007F93A0` in the object header.
 * @address 0x0033A21C
 * @param self Object base.
 */
void func_0033A21C(NexVtable003109C0 *self)
{
    self->vtable = 0x007F93A0;
}

/**
 * @brief Installs the vtable `0x007F947C` in the object header.
 * @address 0x0033A768
 * @param self Object base.
 */
void func_0033A768(NexVtable003109C0 *self)
{
    self->vtable = 0x007F947C;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00340A00
 * @param self Object base.
 */
void func_00340A00(NexNode00340A00 *self)
{
    self->f00 = 0;
    self->f08 = 0;
    self->f0C = 0;
    self->f04 = 0;
    self->f10 = 0;
}

/**
 * @brief Initializes a byte field.
 * @address 0x00340A1C
 * @param self Object base.
 */
void func_00340A1C(NexNode00340A00 *self)
{
    self->f10 = 1;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00340A28
 * @param self Object base.
 */
void func_00340A28(NexNode00340A00 *self)
{
    self->f00 = 0;
    self->f08 = 0;
    self->f0C = 0;
    self->f04 = 0;
    self->f10 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00341330
 * @param self Object base.
 */
void func_00341330(NexBlock00327F48 *self)
{
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x003415EC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_003415EC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    *(volatile u32 *)((u8 *)(uintptr_t)(a0) + 0) = (u32)(u32)0x007F96A4;
    func_00342B68(a0, (u32)0x007F96A4, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x0034222C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0034222C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00342240(a0, *(volatile u32 *)((u8 *)(uintptr_t)(a0) + 4), a1, a3);
}
