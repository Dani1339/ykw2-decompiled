/**
 * @file engine_lxp_0012BC78.c
 * @brief Consolidated translation unit for func_0012BC78..func_0023AC34.
 */

#include <types.h>
#include <engine/lxp_types.h>

extern u32 g_00814F08[];
extern u8 g_00865820[];
extern void func_001679C4(u32, u32, u32, u32);

/**
 * @brief Conditionally replaces a loaded field.
 * @address 0x0012BC78
 * @param self Object base.
 */
u32 func_0012BC78(LxpNode00131808 *self) { u32 value = self->f04; if (value != 0) value = 1; return value; }

/**
 * @brief Tail call with a global address and two forwarded arguments.
 * @address 0x0012F7D4
 * @param a Input value.
 * @param b Input value.
 */
void func_0012F7D4(u32 a, u32 b)
{
    func_001679C4((u32)g_00865820, b, a, 2);
}

/**
 * @brief Stores three words and returns 1.
 * @address 0x00130BB0
 * @param self Object base.
 * @param a Input value.
 * @param b Input value.
 * @param c Input value.
 */
u32 func_00130BB0(LxpTriple00130BB0 *self, u32 a, u32 b, u32 c)
{
    self->f00 = a;
    self->f04 = b;
    self->f08 = c;
    return 1;
}

/**
 * @brief Initializes several fields.
 * @address 0x00131808
 * @param self Object base.
 */
u32 func_00131808(LxpNode00131808 *self)
{
    self->f04 = 0;
    self->f00 = 0xFFFFFFFF;
    self->f08 = 0;
    self->f0A = 0;
    return (u32)(uintptr_t)self;
}

/**
 * @brief Initializes several fields.
 * @address 0x00133C38
 * @param self Object base.
 */
u32 func_00133C38(LxpNode00133C38 *self)
{
    self->f00 = 0xFFFFFFFF;
    self->f04 = 0;
    self->f05 = 0;
    self->f06 = 0;
    return (u32)(uintptr_t)self;
}

/**
 * @brief Aligns a pointer to four bytes.
 * @address 0x002041B8
 * @param self Object base.
 */
u32 func_002041B8(u8 *self)
{
    return ((u32)self + 3) & ~3u;
}

/**
 * @brief Tests a global field.
 * @address 0x002041C4
 */
u32 func_002041C4(void)
{
    return g_00814F08[2] ? 1 : 0;
}

/**
 * @brief Conditionally stores a float when the tag is 8.
 * @address 0x00213AD0
 * @param self Object base.
 * @param value Value to store.
 */
void func_00213AD0(LxpTaggedNode *self, float value)
{
    if (self->tag == 8)
        *(float *)(self->object + 552) = value;
}

/**
 * @brief Initializes several fields.
 * @address 0x0023AC34
 * @param self Object base.
 */
u32 func_0023AC34(LxpNode0023AC34 *self)
{
    self->f00 = 0xFF;
    self->f04 = 0;
    return (u32)(uintptr_t)self;
}
