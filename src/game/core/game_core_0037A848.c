/**
 * @file game_core_0037A848.c
 * @brief Consolidated translation unit for func_0037A848..func_004BFB20.
 */

#include <types.h>
#include <game/core_types.h>

extern u32 func_00129880(void);
extern u32 func_0016CF58(void);
extern u32 func_0038A624(u32, u32);
extern u32 func_004115B0(void);
extern u32 func_00413C08(void);
extern u32 func_004165A8(void);
extern u32 func_004165E4(void);
extern u32 func_00418700(void);
extern u32 func_005B6740(void *, u32);
extern u32 func_005B684C(void *, u32);
extern void func_00112CB0(u32, u32, u32, u32);
extern void func_0016CD54(u32, u32, u32, u32);
extern void func_0023F114(u32, u32, u32, u32);
extern void func_00300AE4(u32, u32, u32, u32);
extern void func_0062DFF8(u32, u32, u32, u32);
extern void func_00669940(u32);

/**
 * @brief Tail-call thunk passing a constant in r1.
 * @address 0x0037A848
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0037A848(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00300AE4(a0, (u32)0x0000B2C8, a2, a3);
}

/**
 * @brief Computes x * 12 as (x * 3) << 2.
 * @address 0x00381518
 * @param value Value to store.
 */
u32 func_00381518(u32 value)
{
    return (value * 3) << 2;
}

/**
 * @brief Tail-call thunk forwarding a field of the first argument.
 * @address 0x00389760
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00389760(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0016CD54(*(volatile u32 *)(uintptr_t)(a0 + 12), a1, a2, a3);
}

/**
 * @brief Stores v + 8 into a field.
 * @address 0x0038BFBC
 * @param self Object base.
 * @param value Value to store.
 */
void func_0038BFBC(GameNode0038BFBC *self, u32 value)
{
    self->f3C = value + 8;
}

/**
 * @brief Stores v + 8 into a field.
 * @address 0x0038BFC8
 * @param self Object base.
 * @param value Value to store.
 */
void func_0038BFC8(GameNode0038BFC8 *self, u32 value)
{
    self->f38 = value + 8;
}

/**
 * @brief Tail wrapper forwarding a call result.
 * @address 0x0038CDB0
 * @param value Value to store.
 */
u32 func_0038CDB0(u32 value)
{
    return func_0038A624(func_0016CF58(), value);
}

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x003D51F4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_003D51F4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0062DFF8(a0 + 4, a1, a2, a3);
}

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x003D6CCC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_003D6CCC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0023F114(a0 + 4, a1, a2, a3);
}

/**
 * @brief Tail-call thunk shifting the first two arguments and forwarding the third twice.
 * @address 0x003D8B08
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_003D8B08(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00112CB0(a0 + (a1 << 3), a2, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding a computed first argument.
 * @address 0x003DC3EC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_003DC3EC(u32 a0, u32 a1, u32 a2, u32 a3) { func_00300AE4((a0 + 4), 160, a2, a3); }

/**
 * @brief Tail-call thunk forwarding a computed first argument.
 * @address 0x003FC3FC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_003FC3FC(u32 a0, u32 a1, u32 a2, u32 a3) { func_00300AE4((a0 + 4), 240, a2, a3); }

/**
 * @brief Returns a conditionally loaded halfword.
 * @address 0x0041105C
 * @param self Object base.
 */
u32 func_0041105C(GameNode0041105C *self)
{
    if (self)
        return self->f64;
    return 0;
}

/**
 * @brief Tail-call thunk forwarding a computed first argument.
 * @address 0x00474484
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00474484(u32 a0, u32 a1, u32 a2, u32 a3) { func_00300AE4((a0 + 4), 1024, a2, a3); }

/**
 * @brief Tail-call thunk forwarding a computed first argument.
 * @address 0x004909E8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_004909E8(u32 a0, u32 a1, u32 a2, u32 a3) { func_00300AE4((a0 + 4), (u32)0x0000346C, a2, a3); }

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BE594
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BE594(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B684C(self, func_004165A8()); }

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BE5B8
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BE5B8(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B684C(self, func_004165E4()); }

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BEE6C
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BEE6C(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B684C(self, func_004115B0()); }

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BF538
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BF538(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B6740(self, func_00129880()); }

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BF560
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BF560(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B684C(self, func_00413C08()); }

/**
 * @brief Tail wrapper that forwards two call results.
 * @address 0x004BFB20
 * @param self Object base.
 * @param src Source pointer.
 * @param r Input value.
 */
u32 func_004BFB20(void *self, void *src, u32 *r) { func_00669940(*(u32 *)((u8 *)r + 0)); return func_005B684C(self, func_00418700()); }
