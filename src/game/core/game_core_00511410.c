/**
 * @file game_core_00511410.c
 * @brief Consolidated translation unit for func_00511410..func_0056CD0C.
 */

#include <types.h>

extern u32 func_00112CB0(void *, u32);
extern u32 func_00642E74(u32);
extern void func_00219310(void);
extern void func_00416AD8(void);
extern void func_00511258(u32, u32, u32, u32);
extern void func_0053DC28(u32, u32, u32, u32);
extern void func_00542750(void);

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00511410
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00511410(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00511258(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00511760
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00511760(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00511258(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0051EA30
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0051EA30(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00511258(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0051EB9C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0051EB9C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00511258(a0, a1, a2, a3);
}

/**
 * @brief Wrapper that invokes a callee and returns a constant.
 * @address 0x00534358
 */
u32 func_00534358(void) { func_00416AD8(); return 1; }

/**
 * @brief Tail-call thunk passing a constant third argument.
 * @address 0x0053D5DC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0053D5DC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0053DC28(a0, a1, 0, a3);
}

/**
 * @brief Wrapper that invokes a callee and returns a constant.
 * @address 0x00543A80
 */
u32 func_00543A80(void) { func_00542750(); return 1; }

/**
 * @brief Tail wrapper forwarding a call result.
 * @address 0x005542B4
 * @param value Value to store.
 */
u32 func_005542B4(u32 value)
{
    return func_00112CB0((void *)value, func_00642E74(0x008156D9u));
}

/**
 * @brief Wrapper that invokes a callee and returns a constant.
 * @address 0x0056CD0C
 */
u32 func_0056CD0C(void) { func_00219310(); return 1; }
