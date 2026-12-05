/**
 * @file game_core_00392340.c
 * @brief Consolidated translation unit for func_00392340..func_0051EA18.
 */

#include <types.h>
#include <game/core_types.h>

extern u8 * g_0081580C;
extern u8 g_007088ED;
extern void *func_0051122C(void);

/**
 * @brief Stores a byte through a global pointer.
 * @address 0x00392340
 * @param value Value to store.
 */
void func_00392340(u8 value)
{
    *(u8 *)(g_0081580C + 1176) = value;
}

/**
 * @brief Reads an indexed global field.
 * @address 0x00392498
 * @param value Value to store.
 */
s32 func_00392498(u32 value) { return *(s8 *)((u8 *)&g_007088ED + value); }

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x003B2FF4
 * @param self Object base.
 */
void func_003B2FF4(GameBlock003B2FF4 *self)
{
    self->f04 = 0;
    self->f08 = 0;
    self->f0C = 0;
}

/**
 * @brief Clears a status bit.
 * @address 0x003C27CC
 * @param self Object base.
 */
void func_003C27CC(GameByte003C27CC *self)
{
    self->fCC &= ~4u;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x003D3160
 * @param self Object base.
 */
void func_003D3160(GameBlock003D3160 *self)
{
    self->f7C = 0;
    self->f80 = 0;
    self->f84 = 0;
    self->f88 = 0;
    self->f8C = 0;
    self->f90 = 0;
    self->f94 = 0;
    self->f98 = 0;
}

/**
 * @brief Sets a status bit.
 * @address 0x003E09A0
 * @param self Object base.
 */
void func_003E09A0(GameByte003E09A0 *self)
{
    self->f6D |= 1u;
}

/**
 * @brief Writes a four-bit field.
 * @address 0x003E0C1C
 * @param self Object base.
 */
void func_003E0C1C(GameFlags003E0854 *self)
{
    self->f34 = (self->f34 & ~15u) | 1;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x003E7960
 * @param self Object base.
 */
void func_003E7960(GameBlock003E7960 *self)
{
    self->f04 = 0;
    self->f05 = 0;
    self->f06 = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x003F2E14
 * @param self Object base.
 */
void func_003F2E14(GameBlock003F2E14 *self)
{
    self->fA0 = 0;
    self->fA4 = 0;
    self->fA8 = 0;
    self->fAC = 0;
}

/**
 * @brief Initializes several fields with the same constant.
 * @address 0x0040A528
 * @param self Object base.
 */
void func_0040A528(GameBlock0040A528 *self)
{
    self->f04=0; self->f06=0; self->f08=0; self->f0C=0; self->f0E=0; self->f10=0;
    self->f14=0; self->f16=0; self->f18=0; self->f1C=0; self->f1E=0; self->f20=0;
    self->f24=0; self->f26=0; self->f28=0; self->f2C=0; self->f2E=0; self->f30=0;
    self->f34=0; self->f38=0; self->f3A=0; self->f3C=0; self->f40=0; self->f42=0;
    self->f44=0; self->f48=0; self->f4A=0; self->f4C=0; self->f50=0; self->f52=0;
    self->f54=0; self->f58=0; self->f5A=0; self->f5C=0; self->f60=0; self->f62=0;
    self->f64=0; self->f68=0; self->f6A=0; self->f6C=0; self->f70=0; self->f72=0;
    self->f74=0; self->f78=0; self->f7A=0; self->f7C=0; self->f80=0; self->f84=0;
    self->f88=0; self->f8C=0;
}

/**
 * @brief Initializes a byte field.
 * @address 0x00499BDC
 * @param self Object base.
 */
void func_00499BDC(GameByte00499BDC *self)
{
    self->f218 = 4;
}

/**
 * @brief Initializes a byte field.
 * @address 0x0049D664
 * @param self Object base.
 */
void func_0049D664(GameByte0049D664 *self)
{
    self->f18A = 1;
}

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x004BAC08
 */
void func_004BAC08(void) { *(volatile u32 *)((u8 *)func_0051122C() + 0) = (u32)0x7FC568; }

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x004D67EC
 */
void func_004D67EC(void) { *(volatile u32 *)((u8 *)func_0051122C() + 0) = (u32)0x7FCC0C; }

/**
 * @brief Conditionally stores a byte.
 * @address 0x004D8EB0
 * @param self Object base.
 * @param value Value to store.
 */
void func_004D8EB0(GameNode004D8EB0 *self, u8 value)
{
    GameInner004D8EB0 *src = self->inner;
    if (src)
        src->f90 = value;
}

/**
 * @brief Initializes a 32-bit field.
 * @address 0x004D8F48
 * @param self Object base.
 */
void func_004D8F48(GameNode00147B68 *self) { self->f1C = 0; }

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x00503150
 */
void func_00503150(void) { *(volatile u32 *)((u8 *)func_0051122C() + 0) = (u32)0x7FD59C; }

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x005032C8
 */
void func_005032C8(void) { *(volatile u32 *)((u8 *)func_0051122C() + 0) = (u32)0x7FD5D0; }

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x005113F8
 */
void func_005113F8(void) { *(volatile u32 *)((u8 *)func_0051122C() + 0) = (u32)0x7FD7B8; }

/**
 * @brief Wrapper that stores a constant through a returned pointer.
 * @address 0x0051EA18
 */
void func_0051EA18(void) { *(volatile u32 *)((u8 *)func_0051122C() + 0) = (u32)0x7FDB44; }
