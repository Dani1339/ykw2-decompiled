/**
 * @file func_0051EB84.c
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x0051EB84
 */

#include <types.h>

extern void *func_0051122C(void);
void func_0051EB84(void) { *(volatile u32 *)((u8 *)func_0051122C() + 0) = (u32)0x7FDB78; }
