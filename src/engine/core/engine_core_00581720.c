/**
 * @file engine_core_00581720.c
 * @brief Consolidated translation unit for func_00581720..func_0061E050.
 */

#include <types.h>
#include <engine/core_types.h>

/**
 * @brief Writes a constant pointer/value at offset 0x00.
 * @address 0x00581720
 * @param self Object base.
 */
void func_00581720(EngineVtable00581720 *self)
{
    self->vtable = 0x007FE988;
}

/**
 * @brief Clears byte field at offset 0x58.
 * @address 0x0058C2A8
 * @param self Object base.
 */
void func_0058C2A8(u8 *self)
{
    ((u8 *)self)[88] = 0;
}

/**
 * @brief Clear a byte field in an engine-core object.
 * @address 0x00590298
 * @param self Object base.
 */
void func_00590298(EngineByteZero *self)
{
    self->f00 = 0;
}

/**
 * @brief Clears byte field at offset 0x00.
 * @address 0x00594014
 * @param self Object base.
 */
void func_00594014(EngineByteZero *self)
{
    self->f00 = 0;
}

/**
 * @brief Writes a constant pointer/value at offset 0x00.
 * @address 0x005949D8
 * @param self Object base.
 */
void func_005949D8(EngineVtable00581720 *self)
{
    self->vtable = 0x007FEE0C;
}

/**
 * @brief Clears byte field at offset 0x00.
 * @address 0x00599624
 * @param self Object base.
 */
void func_00599624(EngineByteZero *self)
{
    self->f00 = 0;
}

/**
 * @brief Clears byte field at offset 0x00.
 * @address 0x005F9010
 * @param self Object base.
 */
void func_005F9010(EngineByteZero *self)
{
    self->f00 = 0;
}

/**
 * @brief Clears byte field at offset 0x04.
 * @address 0x005FDDBC
 * @param self Object base.
 */
void func_005FDDBC(u8 *self)
{
    ((u8 *)self)[4] = 0;
}

/**
 * @brief Clears 32-bit field at offset 0x00.
 * @address 0x005FEC34
 * @param self Object base.
 */
void func_005FEC34(EngineVtable00581720 *self)
{
    self->vtable = 0;
}

/**
 * @brief Clears byte field at offset 0xC6.
 * @address 0x0061E050
 * @param self Object base.
 */
void func_0061E050(u8 *self)
{
    ((u8 *)self)[198] = 0;
}
