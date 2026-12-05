/**
 * @file game_core_00178E38.c
 * @brief Consolidated translation unit for func_00178E38..func_0027BA7C.
 */

#include <types.h>
#include <game/core_types.h>

extern float g_00815090[4];
extern float g_008150B0[1];
extern u32 g_00865778;
extern u32 g_04000245;
extern u32 g_04000266;
extern void func_00185120(u32, u32, u32, u32);
extern void func_0030013C(u32, u32, u32, u32);

/**
 * @brief Copies two indexed fields to output pointers.
 * @address 0x00178E38
 * @param self Object base.
 * @param index Element index.
 * @param a Input value.
 * @param b Input value.
 */
void func_00178E38(u8 *self, u32 index, u32 *a, u32 *b)
{
    u8 *src = self + (index << 2);
    *a = *(u32 *)(src + 20);
    *b = *(u32 *)(src + 28);
}

/**
 * @brief Stores a float into an indexed array.
 * @address 0x0017D73C
 * @param self Object base.
 * @param index Element index.
 * @param value Value to store.
 */
void func_0017D73C(GameFloatArray0017D73C *self, u32 index, float value)
{
    self->array[index] = value;
}

/**
 * @brief Stores a halfword into an indexed array.
 * @address 0x0017EAB4
 * @param self Object base.
 * @param index Element index.
 * @param value Value to store.
 */
void func_0017EAB4(GameU16Array0017EAB4 *self, u32 index, u16 value)
{
    self->array[index] = value;
}

/**
 * @brief Clang-generated C body.
 * @address 0x001AB47C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_001AB47C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00185120(0, (u32)&g_04000266, a2, a3);
}

/**
 * @brief Clang-generated C body.
 * @address 0x001AB48C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_001AB48C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00185120(0, (u32)&g_04000245, a2, a3);
}

/**
 * @brief Clang-generated C body.
 * @address 0x001CE5C8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_001CE5C8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0030013C(a0, (u32)&g_00865778, 36, a3);
}

/**
 * @brief VFP field/global accessor.
 * @address 0x001E28F4
 */
float func_001E28F4(void)
{
    return g_008150B0[0];
}

/**
 * @brief VFP field/global accessor.
 * @address 0x001EBAF4
 */
float func_001EBAF4(void)
{
    return g_00815090[3];
}

/**
 * @brief Writes a field through a pointer-to-pointer.
 * @address 0x001FC128
 * @param self Object base.
 * @param value Value to store.
 */
void func_001FC128(u32 **self, u32 value)
{
    (*self)[58] = value;
}

/**
 * @brief Packs an argument with a read-only table address.
 * @address 0x002779A4
 * @param value Value to store.
 */
u64 func_002779A4(u32 value)
{
    return ((u64)value << 32) | 0x0070A328u;
}

/**
 * @brief Stores a value and sets a status bit.
 * @address 0x00277CA0
 * @param self Object base.
 * @param value Value to store.
 */
void func_00277CA0(GameNode00277CA0 *self, u32 value)
{
    u32 t = self->f1EC;
    self->f1F4 = value;
    self->f1EC = t | 16;
}

/**
 * @brief Initializes several fields.
 * @address 0x0027BA7C
 * @param self Object base.
 */
u32 func_0027BA7C(GameBlock0027BA7C *self)
{
    self->f00 = 0; self->f04 = 0; self->f08 = 0; self->f0C = 0; self->f10 = 0; self->f14 = 0;
    self->f18 = 0; self->f1C = 0; self->f20 = 0; self->f24 = 0; self->f28 = 0; self->f2C = 0;
    self->f30 = 0; self->f34 = 0; self->f38 = 0; self->f3C = 0; self->f40 = 0; self->f44 = 0;
    self->f48 = 0; self->f4C = 0; self->f50 = 0; self->f51 = 0; self->f52 = 0; self->f53 = 0;
    self->f54 = 0; self->f58 = 0; self->f5C = 0; self->f60 = 0; self->f64 = 0; self->f68 = 0;
    self->f6C = 0; self->f70 = 0; self->f74 = 0; self->f78 = 0; self->f7C = 0; self->f80 = 0;
    self->f84 = 0; self->f88 = 0; self->f8C = 0; self->f90 = 0;
    return 1;
}
