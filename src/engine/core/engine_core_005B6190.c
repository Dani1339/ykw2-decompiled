/**
 * @file engine_core_005B6190.c
 * @brief Consolidated translation unit for func_005B6190..func_005B624C.
 */

#include <types.h>

extern void func_005B61B4(void);
extern void func_005B61DC(u32, u32, u32, u32);
extern void func_005B6218(u32, u32, u32, u32);
extern void func_005B623C(u32, u32, u32, u32);

/**
 * @brief Tail-calls `func_005B61B4`.
 * @address 0x005B6190
 */
void func_005B6190(void)
{
    func_005B61B4();
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005B61CC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B61CC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B61DC(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005B61EC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B61EC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B61DC(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005B61F0
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B61F0(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B61DC(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005B61F4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B61F4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B6218(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk extending the second argument.
 * @address 0x005B61F8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B61F8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B6218(a0, (u16)a1, a2, a3);
}

/**
 * @brief Forwards the arguments to `func_005B6218`, zero-extending the second to a halfword.
 * @address 0x005B6200
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B6200(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B6218(a0, (u16)a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005B6228
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B6228(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B623C(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005B622C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B622C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B623C(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005B624C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005B624C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005B623C(a0, a1, a2, a3);
}
