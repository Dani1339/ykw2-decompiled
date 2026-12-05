/**
 * @file engine_lxp_0012BDEC.c
 * @brief Consolidated translation unit for func_0012BDEC..func_0025F288.
 */

#include <types.h>
#include <engine/lxp_types.h>

extern u32 func_001676FC(u32);
extern u32 func_0020303C(u32);
extern void func_00132164(u32, u32, u32, u32);
extern void func_00132504(u32, u32, u32, u32);
extern void func_00135D0C(u32, u32, u32, u32);
extern void func_0013F9E0(u32, u32, u32, u32);
extern void func_00141E64(u32, u32, u32, u32);
extern void func_0014291C(u32, u32, u32, u32);
extern void func_00300AE4(u32, u32, u32, u32);

/**
 * @brief Computes an address from a toggled index.
 * @address 0x0012BDEC
 * @param self Object base.
 * @param index Element index.
 */
u32 func_0012BDEC(LxpNode0012BDEC *self, u32 index)
{
    return (u32)&self->array[index ^ 1];
}

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012C444
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0012C444(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00141E64((u32)0x00867CF8, a1, a2, a3);
}

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012CA78
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0012CA78(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00132164((u32)0x00867CF8, a1, a2, a3);
}

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012CAE8
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0012CAE8(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0014291C((u32)0x00867CF8, a1, a2, a3);
}

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012CAF4
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0012CAF4(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00132504((u32)0x00867CF8, a1, a2, a3);
}

/**
 * @brief Tail-call thunk passing a constant in r0.
 * @address 0x0012F7EC
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_0012F7EC(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_0013F9E0((u32)0x008661EC, a1, a2, a3);
}

/**
 * @brief Stores the bitwise OR of two arguments.
 * @address 0x00130D60
 * @param self Object base.
 * @param a Input value.
 * @param b Input value.
 */
void func_00130D60(LxpWord00130D60 *self, u32 a, u32 b)
{
    self->f00 = a | b;
}

/**
 * @brief Tail-call thunk passing a constant third argument.
 * @address 0x00200F84
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00200F84(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00135D0C(a0, a1, 0, a3);
}

/**
 * @brief Returns a constant value.
 * @address 0x00201A80
 */
u32 func_00201A80(void) { return 0; }

/**
 * @brief Reads a byte field and applies a mask.
 * @address 0x00201C7C
 * @param self Object base.
 */
u32 func_00201C7C(LxpNode00201C7C *self)
{
    return self->f4D4 & 0x1u;
}

/**
 * @brief Tail-call thunk passing a constant second argument.
 * @address 0x00205630
 * @param a0 ABI argument forwarded to the callee.
 * @param a1 ABI argument forwarded to the callee.
 * @param a2 ABI argument forwarded to the callee.
 * @param a3 ABI argument forwarded to the callee.
 */
void func_00205630(u32 a0, u32 a1, u32 a2, u32 a3)
{
    func_00300AE4(a0, 124, a2, a3);
}

/**
 * @brief Conditionally stores two fields.
 * @address 0x0024EFA8
 * @param self Object base.
 * @param a Input value.
 * @param b Input value.
 */
void func_0024EFA8(LxpNode0024EFA8 *self, u32 a, u32 b)
{
    if (a) {
        self->f2C = a;
        self->f30 = (u8)b;
    }
}

/**
 * @brief Aligns a computed size and adds a constant.
 * @address 0x0025E900
 * @param self Object base.
 */
u32 func_0025E900(LxpNode0025E900 *self)
{
    u32 value = func_001676FC(func_0020303C(self->f20));
    return ((value + 3) & ~3u) + 40;
}

/**
 * @brief Aligns a computed size and adds a constant.
 * @address 0x0025EB24
 * @param self Object base.
 */
u32 func_0025EB24(LxpNode0025E900 *self)
{
    u32 value = func_001676FC(func_0020303C(self->f20));
    return ((value + 3) & ~3u) + 56;
}

/**
 * @brief Aligns a computed size and adds a constant.
 * @address 0x0025F288
 * @param self Object base.
 */
u32 func_0025F288(LxpNode0025E900 *self)
{
    u32 value = func_001676FC(func_0020303C(self->f20));
    return ((value + 3) & ~3u) + 44;
}
