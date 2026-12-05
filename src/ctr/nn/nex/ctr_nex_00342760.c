/**
 * @file ctr_nex_00342760.c
 * @brief Consolidated translation unit for func_00342760..func_003697BC.
 */

#include <types.h>
#include <ctr/nex.h>

extern u8 g_008FDD68[];
extern void *func_00368F80(void);

/**
 * @brief Installs the vtable `0x007F96DC` in the object header.
 * @address 0x00342760
 * @param self Object base.
 */
void func_00342760(NexVtable003109C0 *self)
{
    self->vtable = 0x007F96DC;
}

/**
 * @brief Copies a field into a global.
 * @address 0x003438C0
 * @param self Object base.
 */
void func_003438C0(NexNode003438C0 *self)
{
    *(u32 *)(g_008FDD68 + 24) = self->f38;
}

/**
 * @brief Copies a field into a global.
 * @address 0x0034F1F4
 * @param self Object base.
 */
void func_0034F1F4(NexNode0034F1F4 *self)
{
    *(u32 *)(g_008FDD68 + 1736) = self->fA8;
}

/**
 * @brief Initializes a 32-bit field.
 * @address 0x00350F44
 * @param self Object base.
 */
void func_00350F44(NexNode0034F1F4 *self)
{
    self->fA8 = 0;
}

/**
 * @brief Initializes a byte field.
 * @address 0x003517A0
 * @param self Object base.
 */
void func_003517A0(NexNode003517A0 *self)
{
    self->f4C = 0;
}

/**
 * @brief Initializes a 32-bit field.
 * @address 0x00352DA4
 * @param self Object base.
 */
void func_00352DA4(NexNode00352DA4 *self)
{
    self->f58 = 0;
}

/**
 * @brief Clears a non-zero flag.
 * @address 0x00355CA0
 * @param self Object base.
 */
void func_00355CA0(NexNode00355CA0 *self)
{
    if (self->f358)
        self->f358 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00356D84
 * @param self Object base.
 */
void func_00356D84(NexNode00356D84 *self)
{
    self->f0C = 0;
    self->f08 = 0;
}

/**
 * @brief Initializes a byte field.
 * @address 0x00359BC4
 * @param self Object base.
 */
void func_00359BC4(NexByte00359BC4 *self)
{
    self->f00 = 1;
}

/**
 * @brief Clears a non-zero flag.
 * @address 0x0035DAD0
 * @param self Object base.
 */
void func_0035DAD0(NexNode0035DAD0 *self)
{
    if (self->f118)
        self->f118 = 0;
}

/**
 * @brief Installs the vtable `0x007F9B14` in the object header.
 * @address 0x0035F610
 * @param self Object base.
 */
void func_0035F610(NexVtable003109C0 *self)
{
    self->vtable = 0x007F9B14;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x003659DC
 * @param self Object base.
 */
void func_003659DC(NexBlock003659DC *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x003691F4
 * @param self Object base.
 */
void func_003691F4(NexNode003691F4 *self)
{
    self->f06 = 0;
    self->f08 = 0;
}

/**
 * @brief Stores the vtable `0x7F9D84` in the object returned by `func_00368F80`.
 * @address 0x003697BC
 */
void func_003697BC(void) { *(volatile u32 *)((u8 *)func_00368F80() + 0) = (u32)0x7F9D84; }
