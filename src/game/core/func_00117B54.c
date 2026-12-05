/**
 * @file func_00117B54.c
 * @brief Reads a global field.
 * @address 0x00117B54
 * @return Function result.
 */

#include <types.h>

extern s8 g_00814E00;
s32 func_00117B54(void) { return *(s8 *)((u8 *)&g_00814E00 + 9); }
