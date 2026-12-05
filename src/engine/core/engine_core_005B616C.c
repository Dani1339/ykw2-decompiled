/**
 * @file engine_core_005B616C.c
 * @brief Consolidated translation unit for func_005B616C..func_005B6184.
 */

#include <types.h>

extern void func_005B615C(u32, float);

/**
 * @brief Converts a signed integer to float and tail-calls.
 * @address 0x005B616C
 * @param a Input value.
 * @param b Input value.
 */
void func_005B616C(u32 a, s32 b)
{
    func_005B615C(a, (float)b);
}

/**
 * @brief Converts an unsigned integer to float and tail-calls.
 * @address 0x005B6178
 * @param a Input value.
 * @param b Input value.
 */
void func_005B6178(u32 a, u32 b)
{
    func_005B615C(a, (float)b);
}

/**
 * @brief Converts an unsigned integer to float and tail-calls.
 * @address 0x005B6184
 * @param a Input value.
 * @param b Input value.
 */
void func_005B6184(u32 a, u32 b)
{
    func_005B615C(a, (float)b);
}
