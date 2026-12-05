/**
 * @file game_core_00114274.c
 * @brief Consolidated translation unit for func_00114274..func_001EE464.
 */

#include <types.h>
#include <game/core_types.h>

extern void func_001200F4(void);
extern void func_00137DD0(void);
extern void func_00141244(u32, u32, u32, u32);
extern void func_0014A070(void);
extern void func_0015A9B8(u32, u32, u32, u32);
extern void func_0016AA2C(u32, u32, u32, u32);
extern void func_00172898(u32, u32, u32, u32);
extern void func_00172938(u32, u32, u32, u32);
extern void func_00173EEC(u32, u32, u32, u32);
extern void func_0017656C(u32, u32, u32, u32);
extern void func_001796B4(u32, u32, u32, u32);
extern void func_00196C4C(u32, u32, u32, u32);
extern void func_001EE498(u32, u32, u32, u32);
extern void func_003F99E0(u32, u32, u32, u32);
extern void svcSleepThread(u32, u32, u32, u32);

/**
 * @brief Wrapper that invokes a callee and returns a constant.
 * @address 0x00114274
 */
u32 func_00114274(void) { func_001200F4(); return 1; }

/**
 * @brief Wrapper that invokes a callee and returns a constant.
 * @address 0x0011F50C
 */
u32 func_0011F50C(void) { func_00137DD0(); return 1; }

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x00149A44
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00149A44(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0015A9B8(a0 + 452, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0014D530
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0014D530(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00172898(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0014D53C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0014D53C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00172938(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0014FED8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0014FED8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    svcSleepThread(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0015BD48
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0015BD48(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00172938(a0, a1, a2, a3);
}

/**
 * @brief Aligns a field and adds 24 when non-zero.
 * @address 0x0016E758
 * @param self Object base.
 */
u32 func_0016E758(GameNode0016E758 *self)
{
    u32 value = self->offset_04 & ~3u;
    if (value)
        value += 24;
    return value;
}

/**
 * @brief Chases an aligned field pointer.
 * @address 0x0016E768
 * @param self Object base.
 */
u32 func_0016E768(GameNode0016E758 *self)
{
    u32 value = self->offset_04 & ~3u;
    return value ? *(u32 *)(value + 4) : 0;
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00170D9C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00170D9C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00173EEC(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00171C74
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00171C74(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0017656C(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x00172648
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00172648(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00141244(a0 + 4, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0017B540
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0017B540(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_001796B4(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x0017B544
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0017B544(u32 a0, u32 a1, u32 a2, u32 a3)
{
    svcSleepThread(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk adding an offset to the first argument.
 * @address 0x00180FA0
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00180FA0(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0016AA2C(a0 + 4, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00181D0C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00181D0C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_003F99E0(a0, a1, a2, a3);
}

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x00196240
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00196240(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00196C4C(a0, a1, a2, a3);
}

/**
 * @brief Wrapper that invokes a callee and returns a constant.
 * @address 0x001B793C
 */
u32 func_001B793C(void) { func_0014A070(); return 0; }

/**
 * @brief Wrapper that invokes a callee and returns a constant.
 * @address 0x001E7E40
 */
u32 func_001E7E40(void) { func_0014A070(); return 1; }

/**
 * @brief Tail-call thunk forwarding the ABI arguments.
 * @address 0x001EE464
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_001EE464(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_001EE498(a0, a1, a2, a3);
}
