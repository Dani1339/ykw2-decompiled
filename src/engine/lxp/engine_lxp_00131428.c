/**
 * @file engine_lxp_00131428.c
 * @brief Consolidated translation unit for func_00131428..func_0023F90C.
 */

#include <types.h>
#include <engine/lxp_types.h>

/**
 * @brief Initializes several fields with constants and an argument.
 * @address 0x00131428
 * @param self Object base.
 * @param value Value to store.
 */
void func_00131428(LxpNode00131808 *self, u32 value)
{
    self->f04 = value;
    self->f00 = 0;
    self->f08 = 0;
    self->f0A = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0023F90C
 * @param self Object base.
 */
void func_0023F90C(LxpBlock0023F90C *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}
