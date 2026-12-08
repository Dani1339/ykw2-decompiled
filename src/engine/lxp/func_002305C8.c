/**
 * @file func_002305C8.c
 * @brief Validated wrapper.
 * @address 0x002305C8
 *
 * Validated with ARMCC 5.04 b82 -O0.
 */
#ifdef __ARMCC_VERSION
typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
void func_00144CC4(void);
void func_002305C8(void)
{
    func_00144CC4();
}

#else
#include "func_002305C8_gcc_fallback.inc"
#endif
