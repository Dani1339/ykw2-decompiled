/**
 * @file game_core_001EE704.c
 * @brief Consolidated translation unit for func_001EE704..func_001FDC14.
 */

#include <types.h>

extern u32 func_00172378(u32);
extern void func_0014A070(void);
extern void func_001685C4(u32);

/**
 * @brief Wrapper that invokes a callee and returns a constant.
 * @address 0x001EE704
 */
u32 func_001EE704(void) { func_0014A070(); return 0; }

/**
 * @brief Tail wrapper forwarding a call result.
 * @address 0x001FDC14
 * @param value Value to store.
 */
u32 func_001FDC14(u32 value)
{
    func_001685C4(value + 112);
    return func_00172378(value + 4);
}
