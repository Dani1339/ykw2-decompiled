/**
 * @file func_005FDDBC.c
 * @brief Clears byte field at offset 0x04.
 * @address 0x005FDDBC
 */

#include <types.h>

void func_005FDDBC(u8 *p)
{
    ((u8 *)p)[4] = 0;
}
