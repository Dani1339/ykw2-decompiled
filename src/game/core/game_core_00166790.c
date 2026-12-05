/**
 * @file game_core_00166790.c
 * @brief Consolidated translation unit for func_00166790..func_001FBEFC.
 */

#include <types.h>
#include <game/core_types.h>

extern u8 g_007092CC;
extern void func_0017FEF0(u32, u32, u32, u32);
extern void func_00180784(u32, u32, u32, u32);

/**
 * @brief Stores a bitwise-inverted constant into a field.
 * @address 0x00166790
 * @param self Object base.
 */
void func_00166790(GameNode00147B68 *self) { self->f1C = 0xFFFFFFFF; }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0016D2EC
 * @param self Object base.
 */
void func_0016D2EC(GameBlock0038BFD4 *self)
{
    self->f38 = 0;
    self->f3C = 0;
    self->f40 = 0;
}

/**
 * @brief Sets a bit in a non-zero field.
 * @address 0x0016E798
 * @param self Object base.
 */
void func_0016E798(GameNode0016E758 *self)
{
    u32 value = self->offset_04;
    if (value) {
        value |= 1;
        self->offset_04 = value;
    }
}

/**
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x0016F64C
 * @param self Object base.
 */
u8 *func_0016F64C(GameNode0016E758 *self) { return (u8 *)self + self->offset_04; }

/**
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x0016FAF0
 * @param self Object base.
 */
u8 *func_0016FAF0(GameSelfRel04 *self) { return (u8 *)self + self->offset_04; }

/**
 * @brief Initializes a 32-bit field.
 * @address 0x0016FE24
 * @param self Object base.
 */
void func_0016FE24(GameVtableWord *self)
{
    self->value = 1;
}

/**
 * @brief Stores a bitwise-inverted constant into a field.
 * @address 0x00171AEC
 * @param self Object base.
 */
void func_00171AEC(GameNode00147B68 *self) { self->f1C = 0xFFFFFFFF; }

/**
 * @brief Reads an indexed global field.
 * @address 0x00171ED0
 * @param value Value to store.
 */
s32 func_00171ED0(u32 value) { return *(s8 *)((u8 *)&g_007092CC + value); }

/**
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x001760F4
 * @param self Object base.
 */
u8 *func_001760F4(GameSelfRel10 *self) { return (u8 *)self + self->offset_10; }

/**
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x00176128
 * @param self Object base.
 */
u8 *func_00176128(GameSelfRel10 *self) { return (u8 *)self + self->offset_10; }

/**
 * @brief Returns a halfword when the tag matches.
 * @address 0x001763A4
 * @param self Object base.
 */
u32 func_001763A4(GameNode001763A4 *self)
{
    if ((self->f00 & 15) != 10)
        return 0;
    return self->f02;
}

/**
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x0017B188
 * @param self Object base.
 */
u8 *func_0017B188(GameSelfRel0C *self) { return (u8 *)self + self->offset_0C; }

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x0017C970
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0017C970(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0017FEF0((u32)0x0088BEB0, a0, a2, a3);
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00180A00
 * @param self Object base.
 */
void func_00180A00(GameBlock0014E6D4 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00181F40
 * @param self Object base.
 */
void func_00181F40(GameBlock00181F40 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
    self->f10.w = 0;
    self->f14 = 0;
    self->f10.b[1] = 0;
}

/**
 * @brief Tail-call thunk forwarding computed arguments.
 * @address 0x001827EC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_001827EC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00180784((a0 + 476), (a1 + 4), a2, a3);
}

/**
 * @brief Returns a self-relative pointer when the tag matches.
 * @address 0x00182894
 * @param self Object base.
 */
u32 func_00182894(GameNode0016E758 *self)
{
    if (self->tag != 768)
        return 0;
    return (u32)((u8 *)self + self->offset_04);
}

/**
 * @brief Returns the base pointer plus a 32-bit field offset.
 * @address 0x00182ABC
 * @param self Object base.
 */
u8 *func_00182ABC(GameSelfRel10 *self) { return (u8 *)self + self->offset_10; }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x00184D54
 * @param self Object base.
 */
void func_00184D54(GameBlock00184D54 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x001FBEFC
 * @param self Object base.
 */
void func_001FBEFC(GameBlock001FBEFC *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f05 = 0;
    self->f06 = 0;
}
