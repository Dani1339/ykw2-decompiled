/**
 * @file engine_core_0063F140.c
 * @brief Consolidated translation unit for func_0063F140..func_006769D4.
 */

#include <types.h>
#include <engine/core_types.h>

/**
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x0063F140
 * @param self Object base.
 */
u8 *func_0063F140(EngineSelfRel0010 *self) { return (u8 *)self + self->offset_10; }

/**
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x0063F14C
 * @param self Object base.
 */
u8 *func_0063F14C(EngineSelfRel0010 *self) { return (u8 *)self + self->offset_10; }

/**
 * @brief Returns a flag depending on a null tag.
 * @address 0x0063FDE8
 * @param self Object base.
 */
u32 func_0063FDE8(EngineTagged0063FDE8 *self)
{
    if (self->tag == 0)
        return 1;
    return self->field_50;
}

/**
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x006415F0
 * @param self Object base.
 */
u8 *func_006415F0(EngineSelfRel000C *self) { return (u8 *)self + self->offset_0C; }

/**
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x00641978
 * @param self Object base.
 */
u8 *func_00641978(EngineSelfRel000C *self) { return (u8 *)self + self->offset_0C; }

/**
 * @brief Returns a field when the tag is 4.
 * @address 0x006733F8
 * @param self Object base.
 */
s32 func_006733F8(EngineTagged006733F8 *self)
{
    if (self->tag == 4)
        return self->value;
    return -1;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x006769C4
 * @param self Object base.
 */
void func_006769C4(EngineBlock006769C4 *self)
{
    self->f00 = 0;
    self->f04 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x006769D4
 * @param self Object base.
 */
void func_006769D4(EngineBlock006769D4 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f06 = 0;
}
