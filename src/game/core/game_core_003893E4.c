/**
 * @file game_core_003893E4.c
 * @brief Consolidated translation unit for func_003893E4..func_003B3344.
 */

#include <types.h>
#include <game/core_types.h>

extern u32 g_0071EA08[];
extern u32 g_0081C054;
extern void func_00647534(u32, u32, u32, u32);

/**
 * @brief Initializes several fields.
 * @address 0x003893E4
 * @param self Object base.
 * @param v1 Input value.
 * @param v2 Input value.
 */
u32 func_003893E4(GameNode003893E4 *self, u32 v1, u32 v2)
{
    self->f50 = v2;
    self->f99 = (u8)v1;
    return (u32)(uintptr_t)self;
}

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x00389768
 * @param self Object base.
 */
u32 func_00389768(GameNode003893E4 *self) { u32 value = self->f08; if (value != 0) value = 1; return value; }

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x003897A8
 * @param self Object base.
 */
u32 func_003897A8(GameNode003893E4 *self) { u32 value = self->f0C; if (value != 0) value = 1; return value; }

/**
 * @brief Copies an indexed global word into a field.
 * @address 0x00389D30
 * @param self Object base.
 * @param index Element index.
 */
void func_00389D30(GameNode003893E4 *self, u32 index)
{
    self->f10 = g_0071EA08[index];
}

/**
 * @brief Clang-generated C body.
 * @address 0x0038B900
 * @param self Object base.
 */
void func_0038B900(GameNode0038B900 *self)
{
    self->vtable = 0x007FA2AC;
    self->field_04 = 0;
}

/**
 * @brief Clang-generated C body.
 * @address 0x003B3344
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_003B3344(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00647534(g_0081C054, a0, a2, a3);
}
