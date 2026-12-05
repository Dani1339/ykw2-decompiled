/**
 * @file game_core_00117684.c
 * @brief Consolidated translation unit for func_00117684..func_00166464.
 */

#include <types.h>
#include <game/core_types.h>

extern u8 g_00815DFC;
extern void *func_0012A7E8(void);
extern void *func_0013F884(void);

/**
 * @brief Stores the first argument into a global field.
 * @address 0x00117684
 * @param value Value to store.
 */
void func_00117684(u32 value) { *(u32 *)((u8 *)&g_00815DFC + 4) = (u32)value; }

/**
 * @brief Stores the first argument into a global field.
 * @address 0x00117AA0
 * @param value Value to store.
 */
void func_00117AA0(u32 value) { g_00814E00.field_0A = (u8)value; }

/**
 * @brief Stores the first argument into a global field.
 * @address 0x0011894C
 * @param value Value to store.
 */
void func_0011894C(u32 value) { g_00814E00.field_05 = (u8)value; }

/**
 * @brief Stores the first argument into a global field.
 * @address 0x0011896C
 * @param value Value to store.
 */
void func_0011896C(u32 value) { g_00814E00.field_06 = (u8)value; }

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x00119AD8
 */
void func_00119AD8(void) { *(volatile u32 *)((u8 *)func_0012A7E8() + 0) = (u32)0x800E6C; }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00145220
 * @param self Object base.
 */
void func_00145220(GameBlock0038F21C *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
}

/**
 * @brief Stores a bitwise-inverted constant into a field.
 * @address 0x00147B68
 * @param self Object base.
 */
void func_00147B68(GameNode00147B68 *self) { self->f18 = 0xFFFFFFFF; }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0014920C
 * @param self Object base.
 */
void func_0014920C(GameBlock0014E6D4 *self)
{
    self->f00 = 0;
    self->f04 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0014A920
 * @param self Object base.
 */
void func_0014A920(GameBlock0014A920 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Initializes a byte field.
 * @address 0x0014CAD4
 * @param self Object base.
 */
void func_0014CAD4(GameByte0014CAD4 *self)
{
    self->f4E9 = 1;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0014E6D4
 * @param self Object base.
 */
void func_0014E6D4(GameBlock0014E6D4 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0014E6E8
 * @param self Object base.
 */
void func_0014E6E8(GameBlock0014E6E8 *self)
{
    self->f00 = 0;
    self->f04 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0014E6F8
 * @param self Object base.
 */
void func_0014E6F8(GameBlock0014E6D4 *self)
{
    self->f00 = 0;
    self->f04 = 0;
}

/**
 * @brief Initializes a 32-bit field.
 * @address 0x00154ADC
 * @param self Object base.
 */
void func_00154ADC(GameBlock0014E6D4 *self) { self->f00 = 0; }

/**
 * @brief Increments a 32-bit field.
 * @address 0x001578B8
 * @param self Object base.
 */
void func_001578B8(GameNode001578B8 *self)
{
    self->f23C += 1;
}

/**
 * @brief Stores a bitwise-inverted constant into a field.
 * @address 0x001596C4
 * @param self Object base.
 */
void func_001596C4(GameBlock0014E6D4 *self) { self->f08 = 0xFFFFFFFF; }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00159C44
 * @param self Object base.
 */
void func_00159C44(GameBlock00159C44 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0A = 0;
    self->f0B = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00159E78
 * @param self Object base.
 */
void func_00159E78(GameBlock0014E6D4 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0015E01C
 * @param self Object base.
 */
void func_0015E01C(GameBlock0015E01C *self)
{
    self->f0C = 0;
    self->f14 = 0;
    self->f15 = 0;
    self->f16 = 0;
    self->f17 = 0;
    self->f20 = 0;
    self->f58 = 0;
    self->f5C = 0;
    self->f00 = 0;
    self->f04 = 0;
}

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x00166464
 */
void func_00166464(void) { *(volatile u32 *)((u8 *)func_0013F884() + 0) = (u32)0x7F33D8; }
