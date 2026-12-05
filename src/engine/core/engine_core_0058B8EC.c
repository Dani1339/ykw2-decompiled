/**
 * @file engine_core_0058B8EC.c
 * @brief Consolidated translation unit for func_0058B8EC..func_005FDECC.
 */

#include <types.h>

extern u32 g_00829194;
extern void func_001300F4(void);
extern void func_0013EEEC(u32, u32, u32, u32);
extern void func_00172898(u32, u32, u32, u32);
extern void func_00172938(u32, u32, u32, u32);
extern void func_00219310(u32, u32, u32, u32);
extern void func_00300AE4(u32, u32, u32, u32);
extern void func_005EEE7C(u32, u32, u32, u32);
extern void func_0061AF98(u32, u32, u32, u32);
extern void func_0061DF98(u32, u32, u32, u32);
extern void func_0066FD6C(u32, u32, u32, u32);

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x0058B8EC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0058B8EC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00219310(a0 + 4, a1, a2, a3);
}

/**
 * @brief Tail-call thunk passing a constant second argument.
 * @address 0x00590BC0
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00590BC0(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00300AE4(a0, 84, a2, a3);
}

/**
 * @brief Returns the constant pointer `0x0070AACC`.
 * @address 0x00599618
 */
void *func_00599618(void)
{
    return (void *)0x0070AACC;
}

/**
 * @brief Tail-calls `func_001300F4`.
 * @address 0x0059A990
 */
void func_0059A990(void)
{
    func_001300F4();
}

/**
 * @brief Returns the constant pointer `0x0070AA54`.
 * @address 0x0059AB3C
 */
void *func_0059AB3C(void)
{
    return (void *)0x0070AA54;
}

/**
 * @brief Returns the constant pointer `0x0070AA90`.
 * @address 0x0059AB48
 */
void *func_0059AB48(void)
{
    return (void *)0x0070AA90;
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005D2DA4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005D2DA4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0061AF98(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x005DF640
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005DF640(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0061DF98((u32)0x0088493C, a1, a2, a3);
}

/**
 * @brief Engine core global pointer getter.
 * @address 0x005E2C24
 */
void *func_005E2C24(void)
{
    return (void *)0x0086C5DC;
}

/**
 * @brief Returns 1 when the second argument is 2.
 * @address 0x005E32B8
 * @param a Input value.
 * @param b Input value.
 */
u32 func_005E32B8(u32 a, u32 b)
{
    return b == 2 ? 1 : a;
}

/**
 * @brief Engine core global pointer getter.
 * @address 0x005E3870
 */
void *func_005E3870(void)
{
    return (void *)0x0086C5D0;
}

/**
 * @brief Tail-call thunk forwarding a computed first argument.
 * @address 0x005E50C4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005E50C4(u32 a0, u32 a1, u32 a2, u32 a3) { func_00300AE4((a0 + 4), (u32)0x00002490, a2, a3); }

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005EB028
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005EB028(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0013EEEC(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005EB124
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005EB124(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0013EEEC(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005EDE94
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005EDE94(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_005EEE7C(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x005EDED4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005EDED4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00172898(a0 + 16, a1, a2, a3);
}

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x005EDFC0
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005EDFC0(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00172938(a0 + 16, a1, a2, a3);
}

/**
 * @brief Engine core global pointer getter.
 * @address 0x005F2E18
 */
void *func_005F2E18(void)
{
    return (void *)0x0082C720;
}

/**
 * @brief Engine core global pointer getter.
 * @address 0x005F846C
 */
void *func_005F846C(void)
{
    return (void *)0x0082C724;
}

/**
 * @brief Tail-call thunk forwarding a global word as the first argument.
 * @address 0x005FDECC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005FDECC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0066FD6C(g_00829194, a1, a2, a3);
}
