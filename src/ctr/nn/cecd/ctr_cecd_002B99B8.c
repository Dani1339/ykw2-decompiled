/**
 * @file ctr_cecd_002B99B8.c
 * @brief Consolidated translation unit for func_002B99B8..func_002FF284.
 */

#include <types.h>
#include <ctr/cecd.h>

extern void func_001371D4(u32, u32, u32, u32);
extern void func_0017C240(u32, u32, u32, u32);
extern void func_002B9B54(u32, u32, u32, u32);
extern void func_002FBF58(u32, u32, u32, u32);
extern void func_00300C38(u32, u32, u32, u32);
extern void func_0031C508(u32, u32, u32, u32);
extern void func_0037A864(void);

/**
 * @brief Forwards the four ABI arguments to `func_002B9B54` unchanged.
 * @address 0x002B99B8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_002B99B8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_002B9B54(a0, a1, a2, a3);
}

/**
 * @brief Tail-calls `func_0037A864`.
 * @address 0x002BB970
 */
void func_002BB970(void)
{
    func_0037A864();
}

/**
 * @brief Clears the words at `+0x00` and `+0x04`.
 * @address 0x002C5610
 * @param self Object base.
 */
void func_002C5610(CecdVtableObject *self)
{
    self->vtable = 0;
    self->field_04 = 0;
}

/**
 * @brief Forwards the four ABI arguments to `func_0017C240` unchanged.
 * @address 0x002C5B30
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_002C5B30(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0017C240(a0, a1, a2, a3);
}

/**
 * @brief Forwards `a0 + 4`, `a1`, `a2` and `a3` to `func_0031C508`.
 * @address 0x002D0820
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_002D0820(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0031C508(a0 + 4, a1, a2, a3);
}

/**
 * @brief Forwards `a0 + 12`, `a1`, `a2` and `a3` to `func_0031C508`.
 * @address 0x002EC4D4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_002EC4D4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0031C508(a0 + 12, a1, a2, a3);
}

/**
 * @brief Forwards `0x0082D368`, `a1`, `a2` and `a3` to `func_002FBF58`.
 * @address 0x002F4A38
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_002F4A38(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_002FBF58((u32)0x0082D368, a1, a2, a3);
}

/**
 * @brief Forwards the four ABI arguments to `func_001371D4` unchanged.
 * @address 0x002FDB2C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_002FDB2C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_001371D4(a0, a1, a2, a3);
}

/**
 * @brief Returns 0.
 * @address 0x002FDB88
 */
u32 func_002FDB88(void) { return 0; }

/**
 * @brief Forwards the four ABI arguments to `func_00300C38` unchanged.
 * @address 0x002FF284
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_002FF284(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00300C38(a0, a1, a2, a3);
}
