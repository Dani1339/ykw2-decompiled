/**
 * @file game_core_0010AC14.c
 * @brief Consolidated translation unit for func_0010AC14..func_00170798.
 */

#include <types.h>
#include <game/core_types.h>

extern u32 *g_0081C454;
extern u8 g_0088A85C[];
extern void func_00178E38(u32, u32, u32, u32);

/**
 * @brief Returns a 64-bit constant.
 * @address 0x0010AC14
 */
u64 func_0010AC14(void)
{
    return 0x0FFB0FF0ull;
}

/**
 * @brief Computes (b * 3) << 5.
 * @address 0x00149F08
 * @param a Input value.
 * @param b Input value.
 */
u32 func_00149F08(u32 a, u32 b)
{
    (void)a;
    return (b * 3) << 5;
}

/**
 * @brief Performs a volatile byte read and returns 1.
 * @address 0x0014C824
 * @param self Object base.
 */
u32 func_0014C824(GameByte0014C824 *self)
{
    (void)self->f58;
    return 1;
}

/**
 * @brief Performs a volatile byte read and returns 1.
 * @address 0x0014CA18
 * @param self Object base.
 */
u32 func_0014CA18(GameByte0014CA18 *self)
{
    (void)self->f1F;
    return 1;
}

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x0014DF3C
 * @param self Object base.
 */
u32 func_0014DF3C(u8 *self) { u32 value = *(volatile u32 *)((u8 *)(uintptr_t)(self) + 116); if (value != 0) value = 1; return value; }

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x0014E0EC
 * @param self Object base.
 */
u32 func_0014E0EC(u8 *self) { u32 value = *(volatile u32 *)((u8 *)(uintptr_t)(self) + 4); if (value != 0) value = 1; return value; }

/**
 * @brief Tail call with a global address and three forwarded arguments.
 * @address 0x0015BE68
 * @param a Input value.
 * @param b Input value.
 * @param c Input value.
 */
void func_0015BE68(u32 a, u32 b, u32 c)
{
    func_00178E38((u32)g_0088A85C, a, b, c);
}

/**
 * @brief Copies two bytes.
 * @address 0x0015E6E4
 * @param self Object base.
 * @param src Source pointer.
 */
void func_0015E6E4(u8 *self, u8 *src)
{
    self[0] = src[0];
    self[1] = src[1];
}

/**
 * @brief Initializes several fields.
 * @address 0x0015E734
 * @param self Object base.
 */
u32 func_0015E734(GameNode0015E734 *self)
{
    self->f00.b = 0xFF;
    self->f00.w = 0;
    self->f04 = 0;
    self->f08 = 0;
    return (u32)(uintptr_t)self;
}

/**
 * @brief Performs a volatile byte read and returns 1.
 * @address 0x00161DE4
 * @param self Object base.
 */
u32 func_00161DE4(GameByte00161DE4 *self)
{
    (void)self->f4E6;
    return 1;
}

/**
 * @brief Initializes several fields.
 * @address 0x0016ED8C
 * @param self Object base.
 */
u32 func_0016ED8C(GameByte0016ED8C *self)
{
    self->fE2C = 0;
    return 1;
}

/**
 * @brief Clears a global pointer singleton.
 * @address 0x00170798
 */
void func_00170798(void)
{
    if (g_0081C454)
        g_0081C454 = 0;
}
