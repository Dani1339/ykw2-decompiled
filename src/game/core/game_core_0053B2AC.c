/**
 * @file game_core_0053B2AC.c
 * @brief Consolidated translation unit for func_0053B2AC..func_00579784.
 */

#include <types.h>
#include <game/core_types.h>

extern u32 func_00112CB0(u32,u32);
extern u32 func_00112D58(u32,u32);
extern u32 func_00153DF0(void *);
extern u32 func_0041C22C(void);
extern u32 func_0041C500(void);
extern u32 func_0041C8D8(void);
extern u32 func_0041C98C(void);
extern void func_00219310(void);
extern void func_0021A24C(void);
extern void func_00300AE4(u32, u32);

/**
 * @brief Tail wrapper returning the first argument advanced by a constant.
 * @address 0x0053B2AC
 * @param value Value to store.
 */
u32 func_0053B2AC(u32 value) { func_0021A24C(); return func_00153DF0((u8 *)(uintptr_t)value + 40); }

/**
 * @brief Wrapper that stores and returns a constant after a call.
 * @address 0x0053E8C0
 * @param self Object base.
 */
u32 func_0053E8C0(GameNode0053E8C0 *self)
{
    func_00219310();
    self->f34 = 1;
    return 1;
}

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x00548EF0
 * @param value Value to store.
 */
u32 func_00548EF0(u32 value) { u32 y = func_0041C22C(); return func_00112D58(value, y); }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x0054D6DC
 * @param value Value to store.
 */
u32 func_0054D6DC(u32 value) { u32 y = func_0041C500(); return func_00112CB0(value, y); }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x00550FC8
 * @param value Value to store.
 */
u32 func_00550FC8(u32 value) { u32 y = func_0041C98C(); return func_00112CB0(value, y); }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x005534CC
 * @param value Value to store.
 */
u32 func_005534CC(u32 value) { u32 y = func_0041C8D8(); return func_00112D58(value, y); }

/**
 * @brief Wrapper that calls with a constant argument and returns a constant.
 * @address 0x00579784
 * @param value Value to store.
 */
u32 func_00579784(u32 value) { func_00300AE4(value, 104); return 1; }
