/**
 * @file game_core_004BFE68.c
 * @brief Consolidated translation unit for func_004BFE68..func_005032E0.
 */

#include <types.h>

extern u32 func_00112CB0(void *, u32);
extern u32 func_003AE560(u32);
extern u32 func_0041385C(void);
extern u32 func_005B684C(void *, u32);
extern void func_003F4124(void);
extern void func_00511258(u32, u32, u32, u32);
extern void func_00669940(u32);

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BFE68
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BFE68(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B684C(self, func_0041385C()); }

/**
 * @brief Wrapper that invokes a callee and returns a constant.
 * @address 0x004C94F8
 */
u32 func_004C94F8(void) { func_003F4124(); return 1; }

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x004D6804
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_004D6804(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00511258(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x004F65FC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_004F65FC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00511258(a0, a1, a2, a3);
}

/**
 * @brief Tail wrapper forwarding a call result.
 * @address 0x005004C4
 * @param value Value to store.
 */
u32 func_005004C4(u32 value)
{
    return func_00112CB0((void *)value, func_003AE560(0x008156D8u));
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00503168
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00503168(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00511258(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x005032E0
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_005032E0(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00511258(a0, a1, a2, a3);
}
