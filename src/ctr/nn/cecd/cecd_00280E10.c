/**
 * @file cecd_00280E10.c
 * @brief Consolidated translation unit for func_00280E10..func_00281058.
 */

#include <types.h>
#include <ctr/cecd.h>

/**
 * @brief Installs the vtable `0x007F5B34` in the object header.
 * @address 0x00280E10
 * @param self Object base.
 */
void func_00280E10(CecdObject *self) { self->vtable = (void *)0x007F5B34; }

/**
 * @brief Installs the vtable `0x007F5B58` in the object header.
 * @address 0x00280E20
 * @param self Object base.
 */
void func_00280E20(CecdObject *self) { self->vtable = (void *)0x007F5B58; }

/**
 * @brief Clears the object header word at `+0x00`.
 * @address 0x00280EB8
 * @param self Object base.
 */
void func_00280EB8(CecdObject *self) { self->vtable = 0; }

/**
 * @brief Clears the object header word at `+0x00`.
 * @address 0x00281058
 * @param self Object base.
 */
void func_00281058(CecdObject *self) { self->vtable = 0; }
