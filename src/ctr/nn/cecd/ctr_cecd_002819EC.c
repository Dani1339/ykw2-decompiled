/**
 * @file ctr_cecd_002819EC.c
 * @brief Consolidated translation unit for func_002819EC..func_002F4E14.
 */

#include <types.h>
#include <ctr/cecd.h>

extern u8 g_00829A78;
extern void *func_002E5888(void);
extern void func_001728D0(u32, u32, u32, u32);

/**
 * @brief Installs the vtable `0x007F5C08` in the object header.
 * @address 0x002819EC
 * @param self Object base.
 */
void func_002819EC(CecdObject *self) { self->vtable = (void *)0x007F5C08; }

/**
 * @brief Clears the eleven 32-bit fields from `+0x10` to `+0x38`.
 * @address 0x002B8F74
 * @param self Object base.
 */
void func_002B8F74(CecdInitB8F74 *self)
{
    self->f10 = 0;
    self->f14 = 0;
    self->f18 = 0;
    self->f1C = 0;
    self->f20 = 0;
    self->f24 = 0;
    self->f28 = 0;
    self->f2C = 0;
    self->f30 = 0;
    self->f34 = 0;
    self->f38 = 0;
}

/**
 * @brief Clears the words at `+0x00`/`+0x04` and the halfwords at `+0x48`/`+0x4A`.
 * @address 0x002BAA08
 * @param self Object base.
 */
void func_002BAA08(CecdInitBAA08 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f48 = 0;
    self->f4A = 0;
}

/**
 * @brief Clears the object header word at `+0x00`.
 * @address 0x002BB960
 * @param self Object base.
 */
void func_002BB960(CecdObject *self) { self->vtable = 0; }

/**
 * @brief Forwards `0x0086FC48`, `a1`, `a2` and `a3` to `func_001728D0`.
 * @address 0x002C0F3C
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_002C0F3C(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_001728D0((u32)0x0086FC48, a0, a2, a3);
}

/**
 * @brief Writes `value` to the global field `g_00829A78 + 0x04`.
 * @address 0x002C3A4C
 * @param value Value to store.
 */
void func_002C3A4C(u32 value) { *(u32 *)((u8 *)&g_00829A78 + 4) = (u32)value; }

/**
 * @brief Clears the words at `+0x00..+0x08` and the byte at `+0x0C`.
 * @address 0x002C51A8
 * @param self Object base.
 */
void func_002C51A8(CecdInitC51A8 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
}

/**
 * @brief Stores the vtable `0x007F61C4` in the object returned by `func_002E5888`.
 * @address 0x002C5AE4
 */
void func_002C5AE4(void) { ((CecdObject *)func_002E5888())->vtable = (void *)0x007F61C4; }

/**
 * @brief Clears the byte at `+0x211`.
 * @address 0x002C70DC
 * @param self Object base.
 */
void func_002C70DC(CecdInitC70DC *self) { self->f211 = 0; }

/**
 * @brief Clears the four words at `+0x00..+0x0C`.
 * @address 0x002E7C80
 * @param self Object base.
 */
void func_002E7C80(CecdInitE7C80 *self)
{
    self->f00 = 0;
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
}

/**
 * @brief Installs the vtable `0x007F73A4` in the object header.
 * @address 0x002F4E14
 * @param self Object base.
 */
void func_002F4E14(CecdObject *self) { self->vtable = (void *)0x007F73A4; }
