/**
 * @file game_core_001FC048.c
 * @brief Consolidated translation unit for func_001FC048..func_0038F21C.
 */

#include <types.h>
#include <game/core_types.h>

extern u8 g_0081BB8C;
extern u8 g_008294D4;
extern void *func_0038E3A8(void);
extern void func_00253AA0(u32, u32, u32, u32);

/**
 * @brief Stores the first argument into a global field.
 * @address 0x001FC048
 * @param value Value to store.
 */
void func_001FC048(u32 value) { *(u32 *)((u8 *)&g_008294D4 + 0) = (u32)value; }

/**
 * @brief Stores the first argument into a global field.
 * @address 0x00263B38
 * @param value Value to store.
 */
void func_00263B38(u32 value) { *(u32 *)((u8 *)&g_0081BB8C + 0) = (u32)value; }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x002732D8
 * @param self Object base.
 */
void func_002732D8(GameBlock0014E6D4 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x002732EC
 * @param self Object base.
 */
void func_002732EC(GameBlock0014E6D4 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x00273B78
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00273B78(u32 a0, u32 a1, u32 a2, u32 a3)
{
    *(volatile u32 *)((u8 *)(uintptr_t)(a0) + 0) = (u32)(u32)0x007F46C0;
    func_00253AA0(a0, (u32)0x007F46C0, a2, a3);
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00274C94
 * @param self Object base.
 */
void func_00274C94(GameBlock00274C94 *self)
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
}

/**
 * @brief Sets bit 2 of a 32-bit field.
 * @address 0x00278898
 * @param self Object base.
 */
void func_00278898(GameFlags00278898 *self)
{
    self->flags |= 4;
}

/**
 * @brief Sets bit 1 of a 32-bit field.
 * @address 0x002788A8
 * @param self Object base.
 */
void func_002788A8(GameFlags00278898 *self)
{
    self->flags |= 2;
}

/**
 * @brief Sets bit 3 of a 32-bit field.
 * @address 0x00278B04
 * @param self Object base.
 */
void func_00278B04(GameFlags00278898 *self)
{
    self->flags |= 8;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0027FC18
 * @param self Object base.
 */
void func_0027FC18(GameBlock0027FC18 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
    self->f1C = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0037E454
 * @param self Object base.
 */
void func_0037E454(GameBlock0037E454 *self)
{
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
    self->f34 = 0;
    self->f00 = 0;
    self->f04 = 0;
    self->f05 = 0;
    self->f06 = 0;
}

/**
 * @brief Initializes a byte field.
 * @address 0x003895A0
 * @param self Object base.
 */
void func_003895A0(GameByte003895A0 *self)
{
    self->f94 = 1;
}

/**
 * @brief Initializes a 32-bit field.
 * @address 0x0038969C
 * @param self Object base.
 */
void func_0038969C(GameNode0038969C *self)
{
    self->f14 = 0;
}

/**
 * @brief Initializes a 32-bit field.
 * @address 0x0038979C
 * @param self Object base.
 */
void func_0038979C(GameNode00147B68 *self) { self->f18 = 0; }

/**
 * @brief Copies a 32-bit field.
 * @address 0x0038A004
 * @param self Object base.
 */
void func_0038A004(GameNode0038A004 *self)
{
    self->f14 = self->f0C;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0038BF08
 * @param self Object base.
 */
void func_0038BF08(GameBlock0038F21C *self)
{
    self->f00 = 0;
    self->f04 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0038BFD4
 * @param self Object base.
 */
void func_0038BFD4(GameBlock0038BFD4 *self)
{
    self->f38 = 0;
    self->f3C = 0;
    self->f40 = 0;
}

/**
 * @brief Stores a constant into a 32-bit field.
 * @address 0x0038BFEC
 * @param self Object base.
 */
void func_0038BFEC(GameVtableWord *self)
{
    self->value = 0x007FA32C;
}

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x0038F1C0
 */
void func_0038F1C0(void) { *(volatile u32 *)((u8 *)func_0038E3A8() + 0) = (u32)0x7FA428; }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0038F21C
 * @param self Object base.
 */
void func_0038F21C(GameBlock0038F21C *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
}
