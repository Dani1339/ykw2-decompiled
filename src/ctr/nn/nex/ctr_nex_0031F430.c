/**
 * @file ctr_nex_0031F430.c
 * @brief Consolidated translation unit for func_0031F430..func_0036CB4C.
 */

#include <types.h>
#include <ctr/nex.h>

extern s8 g_0082C7A0;
extern s8 g_0082D279;
extern s8 g_0082D284;
extern s8 g_0082D290;
extern s8 g_0082D2A0;
extern u32 func_002C5B0C(u32);
extern u32 func_0031F4E4(void);
extern u32 func_00340B90(void);
extern u32 func_005EE130(u32,u32);
extern u8 g_0082C7B0;
extern void func_0013E514(u32, u32, u32, u32);
extern void func_00342A5C(void);
extern void func_0036219C(void);
extern void func_00365D28(u32, u32, u32, u32);

/**
 * @brief Reads a global field and applies an operation.
 * @address 0x0031F430
 */
u32 func_0031F430(void) { return (*(volatile u32 *)((u8 *)&g_0082C7B0 + 356) + 476); }

/**
 * @brief Tail wrapper returning the callee result.
 * @address 0x0031F4D4
 */
u32 func_0031F4D4(void) { return func_002C5B0C(func_0031F4E4()); }

/**
 * @brief Reads a global field and applies an operation.
 * @address 0x003201F0
 */
u32 func_003201F0(void) { return (*(volatile u32 *)((u8 *)&g_0082C7B0 + 356) + 504); }

/**
 * @brief Reads a global field.
 * @address 0x0032D96C
 */
s32 func_0032D96C(void) { return *(s8 *)((u8 *)&g_0082D284 + 1); }

/**
 * @brief Reads a signed byte global.
 * @address 0x0032D97C
 */
s8 func_0032D97C(void) { return g_0082D284; }

/**
 * @brief Reads a global field.
 * @address 0x0033A1FC
 */
s32 func_0033A1FC(void) { return *(s8 *)((u8 *)&g_0082D279 + 1); }

/**
 * @brief Reads a signed byte global.
 * @address 0x0033A20C
 */
s8 func_0033A20C(void) { return g_0082D279; }

/**
 * @brief Tail wrapper returning the first argument and the callee result.
 * @address 0x00340888
 * @param value Value to store.
 */
u32 func_00340888(u32 value) { u32 y = func_00340B90(); return func_005EE130(value, y); }

/**
 * @brief Reads a global field.
 * @address 0x00340E3C
 */
s32 func_00340E3C(void) { return *(s8 *)((u8 *)&g_0082C7A0 + 1); }

/**
 * @brief Reads a signed byte global.
 * @address 0x00340E4C
 */
s8 func_00340E4C(void) { return g_0082C7A0; }

/**
 * @brief Wrapper that stores a byte constant and returns it.
 * @address 0x0034157C
 * @param self Object base.
 */
u32 func_0034157C(NexNode0034157C *self)
{
    func_00342A5C();
    self->f30 = 0;
    return 0;
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x00343278
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00343278(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0013E514(a0, a1, (u32)0x000005EC, a3);
}

/**
 * @brief Reads a global field.
 * @address 0x00343ACC
 */
s32 func_00343ACC(void) { return *(s8 *)((u8 *)&g_0082D2A0 + 1); }

/**
 * @brief Reads a signed byte global.
 * @address 0x00343ADC
 */
s8 func_00343ADC(void) { return g_0082D2A0; }

/**
 * @brief Reads a global field.
 * @address 0x00354B00
 */
s32 func_00354B00(void) { return *(s8 *)((u8 *)&g_0082D290 + 1); }

/**
 * @brief Reads a signed byte global.
 * @address 0x00354B10
 */
s8 func_00354B10(void) { return g_0082D290; }

/**
 * @brief Wrapper that stores and returns a constant after a call.
 * @address 0x00358E60
 * @param self Object base.
 */
u32 func_00358E60(NexNode00358E60 *self)
{
    func_0036219C();
    self->f7C = 0;
    return 0;
}

/**
 * @brief Wrapper that stores and returns a constant after a call.
 * @address 0x0035EAD8
 * @param self Object base.
 */
u32 func_0035EAD8(NexNode00358E60 *self)
{
    func_0036219C();
    self->f7C = 0;
    return 0;
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x00365EAC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00365EAC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00365D28((u32)0x0088A85C, a1, a2, a3);
}

/**
 * @brief Returns the constant `0x00002370`.
 * @address 0x0036CB4C
 */
u32 func_0036CB4C(void) { return (u32)0x00002370; }
