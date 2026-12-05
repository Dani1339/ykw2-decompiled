/**
 * @file engine_lxp_001300E4.c
 * @brief Consolidated translation unit for func_001300E4..func_00254BD8.
 */

#include <types.h>
#include <engine/lxp_types.h>

typedef struct { void **vtbl; } T;

extern void *func_00130D48(void);
extern void *func_00203480(void);

/**
 * @brief Virtual tail thunk dispatching through a vtable slot.
 * @address 0x001300E4
 * @param self Object base.
 */
void func_001300E4(T *self) { ((void (*)(void))self->vtbl[3])(); }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00130BBC
 * @param self Object base.
 */
void func_00130BBC(LxpBlock00130BBC *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Virtual tail thunk dispatching through a vtable slot.
 * @address 0x00131824
 * @param self Object base.
 */
void func_00131824(T *self) { ((void (*)(void))self->vtbl[3])(); }

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x002034FC
 */
void func_002034FC(void) { *(volatile u32 *)((u8 *)func_00203480() + 0) = (u32)0x7F2350; }

/**
 * @brief Initializes a 32-bit field.
 * @address 0x0020560C
 * @param self Object base.
 */
void func_0020560C(LxpVtable0020C81C *self)
{
    self->vtable = 0;
}

/**
 * @brief Stores a constant into a 32-bit field.
 * @address 0x0020C81C
 * @param self Object base.
 */
void func_0020C81C(LxpVtable0020C81C *self)
{
    self->vtable = 0x007F2688;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x002130CC
 * @param self Object base.
 */
void func_002130CC(LxpBlock002130CC *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
    self->f10 = 0;
}

/**
 * @brief Returns a field when the tag is 13.
 * @address 0x002132FC
 * @param self Object base.
 */
u32 func_002132FC(LxpTaggedNode *self)
{
    if (self->tag != 13)
        return 0;
    return (u32)self->object;
}

/**
 * @brief Virtual tail thunk dispatching through a vtable slot.
 * @address 0x0022EE40
 * @param self Object base.
 */
void func_0022EE40(T *self) { ((void (*)(void))self->vtbl[33])(); }

/**
 * @brief Virtual tail thunk dispatching through a vtable slot.
 * @address 0x0022F724
 * @param self Object base.
 */
void func_0022F724(T *self) { ((void (*)(void))self->vtbl[33])(); }

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x0023830C
 */
void func_0023830C(void) { *(volatile u32 *)((u8 *)func_00130D48() + 0) = (u32)0x7F5A3C; }

/**
 * @brief Initializes a byte field.
 * @address 0x0023B09C
 * @param self Object base.
 */
void func_0023B09C(LxpNode0023B09C *self) { self->f08 = 0; }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0023CC70
 * @param self Object base.
 */
void func_0023CC70(LxpBytes0023CC70 *self)
{
    self->f00 = 0;
    self->f01 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0024DFD0
 * @param self Object base.
 */
void func_0024DFD0(LxpBlock0024DFD0 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0024EF34
 * @param self Object base.
 */
void func_0024EF34(LxpBlock0024EF34 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
    self->f1C = 0;
    self->f20 = 0;
    self->f24 = 0;
    self->f28 = 0;
    self->f2C = 0;
    self->f30 = 0;
}

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x002509E4
 */
void func_002509E4(void) { *(volatile u32 *)((u8 *)func_00130D48() + 0) = (u32)0x7F3948; }

/**
 * @brief Initializes a byte field.
 * @address 0x00254BD8
 * @param self Object base.
 */
void func_00254BD8(LxpNode00254BD8 *self) { self->f22 = 0; }
