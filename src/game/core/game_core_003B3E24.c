/**
 * @file game_core_003B3E24.c
 * @brief Consolidated translation unit for func_003B3E24..func_00561C1C.
 */

#include <types.h>
#include <game/core_types.h>

extern u8 * g_0081C054;
extern u8 g_008156DA[];
extern void func_005E3D68(u32, u32, u32);
extern void func_005EB348(void *);

/**
 * @brief Loads a float through a global pointer.
 * @address 0x003B3E24
 */
float func_003B3E24(void)
{
    return *(float *)(g_0081C054 + 96);
}

/**
 * @brief Reads the inverse of a top bit.
 * @address 0x003E0854
 * @param self Object base.
 */
u32 func_003E0854(GameFlags003E0854 *self)
{
    return 1u & ~(self->f34 >> 27);
}

/**
 * @brief Tail call with a global address and two forwarded arguments.
 * @address 0x0040E494
 * @param a Input value.
 * @param b Input value.
 */
void func_0040E494(u32 a, u32 b)
{
    func_005E3D68((u32)g_008156DA, a, b);
}

/**
 * @brief Copies two words between objects.
 * @address 0x0042366C
 * @param self Object base.
 * @param src Source pointer.
 */
void func_0042366C(GameNode0042366C *self, u32 *src)
{
    self->f130 = src[0];
    self->f134 = src[1];
}

/**
 * @brief Clears a word, advances the pointer and tail-calls.
 * @address 0x00451924
 * @param self Object base.
 */
void func_00451924(u32 *self)
{
    *self++ = 0;
    func_005EB348(self);
}

/**
 * @brief Conditionally stores a float.
 * @address 0x004C2B10
 * @param self Object base.
 * @param value Value to store.
 */
void func_004C2B10(u8 **self, float value)
{
    u8 *src = *self;
    if (src)
        *(float *)(src + 312) = value;
}

/**
 * @brief Initializes several fields.
 * @address 0x0053E8AC
 * @param self Object base.
 */
u32 func_0053E8AC(GameNode0053E8AC *self)
{
    self->f38 = 0;
    self->f3C = 0;
    return 1;
}

/**
 * @brief Stores a byte into an indexed array.
 * @address 0x00561C1C
 * @param self Object base.
 * @param index Element index.
 * @param value Value to store.
 */
void func_00561C1C(GameByteArray00561C1C *self, u32 index, u8 value)
{
    self->array[index] = value;
}
