/**
 * @file engine_core_005B61DC.c
 * @brief Consolidated translation unit for func_005B61DC..func_005F89BC.
 */

#include <types.h>
#include <engine/core_types.h>

/**
 * @brief Initializes several fields with constants and an argument.
 * @address 0x005B61DC
 * @param self Object base.
 * @param value Value to store.
 */
void func_005B61DC(EngineTagged005B6128 *self, u32 value)
{
    self->tag = 4;
    self->value.u32v = value;
}

/**
 * @brief Initializes several fields with constants and an argument.
 * @address 0x005B623C
 * @param self Object base.
 * @param value Value to store.
 */
void func_005B623C(EngineTagged005B6128 *self, u32 value)
{
    self->tag = 5;
    self->value.u32v = value;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x005E787C
 * @param self Object base.
 */
void func_005E787C(EngineBlock005F89DC *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x005EB2B8
 * @param self Object base.
 */
void func_005EB2B8(EngineBlock005EB2B8 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
    self->f10 = 0;
}

/**
 * @brief Initializes several fields with constants and an argument.
 * @address 0x005F89BC
 * @param self Object base.
 * @param value Value to store.
 */
void func_005F89BC(EngineNode005F89BC *self, u32 value)
{
    self->f48 = value;
    self->f78 = 1;
}
