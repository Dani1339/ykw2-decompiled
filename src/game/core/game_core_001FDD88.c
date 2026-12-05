/**
 * @file game_core_001FDD88.c
 * @brief Consolidated translation unit for func_001FDD88..func_0027933C.
 */

#include <types.h>
#include <game/core_types.h>

extern u32 func_001676FC(u32);
extern u32 func_00172378(u32);
extern u32 func_0020303C(u32);
extern void func_001685C4(u32);
extern void func_006253D8(u32, u32, u32, u32);

/**
 * @brief Tail wrapper forwarding a call result.
 * @address 0x001FDD88
 * @param value Value to store.
 */
u32 func_001FDD88(u32 value)
{
    func_001685C4(value + 112);
    return func_00172378(value + 4);
}

/**
 * @brief Tail-call thunk passing a constant second argument.
 * @address 0x002630C8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_002630C8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_006253D8(a0, 1, a2, a3);
}

/**
 * @brief Aligns a computed size and adds a constant.
 * @address 0x002653C4
 * @param self Object base.
 */
u32 func_002653C4(GameNode00147B68 *self)
{
    u32 value = func_001676FC(func_0020303C(self->f1C));
    return ((value + 3) & ~3u) + 36;
}

/**
 * @brief Aligns a computed size and adds a constant.
 * @address 0x00272E6C
 * @param self Object base.
 */
u32 func_00272E6C(GameNode00147B68 *self)
{
    u32 value = func_001676FC(func_0020303C(self->f18));
    return ((value + 3) & ~3u) + 40;
}

/**
 * @brief Computes p + (i << 5) + 384.
 * @address 0x00278634
 * @param self Object base.
 * @param index Element index.
 */
u32 func_00278634(u8 *self, u32 index)
{
    return (u32)(self + (index << 5) + 384);
}

/**
 * @brief Aligns a computed size and adds a constant.
 * @address 0x0027933C
 * @param self Object base.
 */
u32 func_0027933C(GameNode00147B68 *self)
{
    u32 value = func_001676FC(func_0020303C(self->f20));
    return ((value + 3) & ~3u) + 48;
}
