/**
 * @file engine_lxp_002529B4.c
 * @brief Consolidated translation unit for func_002529B4..func_00252A4C.
 */

#include <types.h>
#include <engine/lxp_types.h>

/**
 * @brief Increments a halfword counter.
 * @address 0x002529B4
 * @param self Object base.
 */
void func_002529B4(LxpCounter002529B4 *self)
{
    self->f10 += 1;
}

/**
 * @brief Decrements a signed counter and increments another.
 * @address 0x002529C4
 * @param self Object base.
 */
void func_002529C4(LxpCounter002529B4 *self)
{
    if (self->f0E > 0)
        self->f0E--;
    self->f0C += 1;
}

/**
 * @brief Increments a halfword counter.
 * @address 0x002529E4
 * @param self Object base.
 */
void func_002529E4(LxpCounter002529B4 *self)
{
    self->f0E += 1;
}

/**
 * @brief Initializes a 16-bit field.
 * @address 0x00252A40
 * @param self Object base.
 */
void func_00252A40(LxpCounter002529B4 *self) { self->f0E = 0; }

/**
 * @brief Initializes a 16-bit field.
 * @address 0x00252A4C
 * @param self Object base.
 */
void func_00252A4C(LxpCounter002529B4 *self) { self->f12 = 0; }
