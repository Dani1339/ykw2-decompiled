/**
 * @file math_ARMv6Asm.c
 * @brief ARMv6/VFP assembly intrinsics for the Nintendo CTR-SDK math library (`nn::math`).
 *
 * The retail binary implements these routines as hand-optimized VFP assembly
 * (`nn::math::ARMv6::*Asm`). They are reproduced here as naked C functions so
 * the instruction stream remains byte-exact while the source keeps the original
 * function boundaries, addresses and AAPCS/VFP register conventions.
 */

#include <nn/math.h>

/**
 * @brief nn::math::VEC2Mul — 2D vector element-wise multiplication.
 * @address 0x00151628
 * @note VFP intrinsic. Returns the resulting VEC2 in s0/s1.
 * @param a Left-hand vector.
 * @param b Right-hand vector.
 */
__attribute__((naked))
void func_00151628(const nn_math_VEC2 *a, const nn_math_VEC2 *b)
{
    __asm__ volatile(
        "vldr s0, [r0]\n"
        "vldr s1, [r1]\n"
        "vldr s2, [r1, #4]\n"
        "vmul.f32 s0, s0, s1\n"
        "vldr s1, [r0, #4]\n"
        "vmul.f32 s1, s1, s2\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC2Add — 2D vector element-wise addition.
 * @address 0x00151644
 * @note VFP intrinsic. Returns the resulting VEC2 in s0/s1.
 * @param a Left-hand vector.
 * @param b Right-hand vector.
 */
__attribute__((naked))
void func_00151644(const nn_math_VEC2 *a, const nn_math_VEC2 *b)
{
    __asm__ volatile(
        "vldr s0, [r0]\n"
        "vldr s1, [r1]\n"
        "vldr s2, [r1, #4]\n"
        "vadd.f32 s0, s0, s1\n"
        "vldr s1, [r0, #4]\n"
        "vadd.f32 s1, s1, s2\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC2Lerp — 2D vector linear interpolation.
 * @address 0x00151D04
 * @note Computes `out = b + (a - b) * t` using VFP multiply-accumulate.
 * @param out Destination vector.
 * @param a Vector at t = 1.
 * @param b Vector at t = 0.
 * @param t Interpolation factor in s0.
 */
__attribute__((naked))
void func_00151D04(nn_math_VEC2 *out, const nn_math_VEC2 *a, const nn_math_VEC2 *b, float t)
{
    __asm__ volatile(
        "vldmia r1, {s1-s2}\n"
        "vldmia r2, {s5-s6}\n"
        "vsub.f32 s1, s1, s5\n"
        "vsub.f32 s2, s2, s6\n"
        "vmla.f32 s5, s1, s0\n"
        "vmla.f32 s6, s2, s0\n"
        "vstmia r0, {s5-s6}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::ARMv6::VEC3AddAsm — 3D vector-vector addition.
 * @address 0x00151D24
 * @param out Destination vector.
 * @param a Left-hand vector.
 * @param b Right-hand vector.
 */
__attribute__((naked))
void func_00151D24(nn_math_VEC3 *out, const nn_math_VEC3 *a, const nn_math_VEC3 *b)
{
    __asm__ volatile(
        "vldmia r2, {s3-s5}\n"
        "vldmia r1, {s0-s2}\n"
        "vadd.f32 s0, s0, s3\n"
        "vadd.f32 s1, s1, s4\n"
        "vadd.f32 s2, s2, s5\n"
        "vstmia r0, {s0-s2}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::ARMv6::VEC3SubAsm — 3D vector-vector subtraction.
 * @address 0x00151D40
 * @param out Destination vector.
 * @param a Left-hand vector.
 * @param b Right-hand vector.
 */
__attribute__((naked))
void func_00151D40(nn_math_VEC3 *out, const nn_math_VEC3 *a, const nn_math_VEC3 *b)
{
    __asm__ volatile(
        "vldmia r2, {s3-s5}\n"
        "vldmia r1, {s0-s2}\n"
        "vsub.f32 s0, s0, s3\n"
        "vsub.f32 s1, s1, s4\n"
        "vsub.f32 s2, s2, s5\n"
        "vstmia r0, {s0-s2}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::ARMv6::VEC3MulAsm — 3D vector-vector multiplication.
 * @address 0x00151D5C
 * @param out Destination vector.
 * @param a Left-hand vector.
 * @param b Right-hand vector.
 */
__attribute__((naked))
void func_00151D5C(nn_math_VEC3 *out, const nn_math_VEC3 *a, const nn_math_VEC3 *b)
{
    __asm__ volatile(
        "vldmia r2, {s3-s5}\n"
        "vldmia r1, {s0-s2}\n"
        "vmul.f32 s0, s0, s3\n"
        "vmul.f32 s1, s1, s4\n"
        "vmul.f32 s2, s2, s5\n"
        "vstmia r0, {s0-s2}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::ARMv6::VEC3AddAsm — 3D vector-scalar addition.
 * @address 0x00151D78
 * @param out Destination vector.
 * @param a Source vector.
 * @param s Scalar value in s0.
 */
__attribute__((naked))
void func_00151D78(nn_math_VEC3 *out, const nn_math_VEC3 *a, float s)
{
    __asm__ volatile(
        "vldmia r1, {s1-s3}\n"
        "vadd.f32 s1, s1, s0\n"
        "vadd.f32 s2, s2, s0\n"
        "vadd.f32 s3, s3, s0\n"
        "vstmia r0, {s1-s3}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::ARMv6::VEC3SubAsm — 3D vector-scalar subtraction.
 * @address 0x00151D90
 * @param out Destination vector.
 * @param a Source vector.
 * @param s Scalar value in s0.
 */
__attribute__((naked))
void func_00151D90(nn_math_VEC3 *out, const nn_math_VEC3 *a, float s)
{
    __asm__ volatile(
        "vldmia r1, {s1-s3}\n"
        "vsub.f32 s1, s1, s0\n"
        "vsub.f32 s2, s2, s0\n"
        "vsub.f32 s3, s3, s0\n"
        "vstmia r0, {s1-s3}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::ARMv6::VEC3MulAsm — 3D vector-scalar multiplication.
 * @address 0x00151DA8
 * @param out Destination vector.
 * @param a Source vector.
 * @param s Scalar value in s0.
 */
__attribute__((naked))
void func_00151DA8(nn_math_VEC3 *out, const nn_math_VEC3 *a, float s)
{
    __asm__ volatile(
        "vldmia r1, {s1-s3}\n"
        "vmul.f32 s1, s1, s0\n"
        "vmul.f32 s2, s2, s0\n"
        "vmul.f32 s3, s3, s0\n"
        "vstmia r0, {s1-s3}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC3CrossDotReg — 3D scalar triple product from VFP registers.
 * @address 0x00151DC0
 * @note Inputs are A in s0-s2, B in s3-s5 and C in s6-s8. Returns the scalar
 *       triple product in s0.
 * @param ax A.x
 * @param ay A.y
 * @param az A.z
 * @param bx B.x
 * @param by B.y
 * @param bz B.z
 * @param cx C.x
 * @param cy C.y
 * @param cz C.z
 */
__attribute__((naked))
float func_00151DC0(float ax, float ay, float az, float bx, float by, float bz, float cx, float cy, float cz)
{
    __asm__ volatile(
        "vmul.f32 s9, s4, s8\n"
        "vmul.f32 s10, s5, s6\n"
        "vmul.f32 s11, s3, s7\n"
        "vmls.f32 s9, s7, s5\n"
        "vmls.f32 s10, s8, s3\n"
        "vmls.f32 s11, s6, s4\n"
        "vmul.f32 s0, s0, s9\n"
        "vmla.f32 s0, s1, s10\n"
        "vmla.f32 s0, s2, s11\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC3CrossDot — 3D scalar triple product from pointers.
 * @address 0x00151DE8
 * @note Returns the scalar triple product in s0.
 * @param a First vector.
 * @param b Second vector.
 * @param c Third vector.
 */
__attribute__((naked))
float func_00151DE8(const nn_math_VEC3 *a, const nn_math_VEC3 *b, const nn_math_VEC3 *c)
{
    __asm__ volatile(
        "vldmia r0, {s0-s2}\n"
        "vldmia r1, {s3-s5}\n"
        "vldmia r2, {s6-s8}\n"
        "vmul.f32 s9, s4, s8\n"
        "vmul.f32 s10, s5, s6\n"
        "vmul.f32 s11, s3, s7\n"
        "vmls.f32 s9, s7, s5\n"
        "vmls.f32 s10, s8, s3\n"
        "vmls.f32 s11, s6, s4\n"
        "vmul.f32 s0, s0, s9\n"
        "vmla.f32 s0, s1, s10\n"
        "vmla.f32 s0, s2, s11\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC3Lerp — 3D vector linear interpolation.
 * @address 0x00151E1C
 * @note Computes `out = b + (a - b) * t`.
 * @param out Destination vector.
 * @param a Vector at t = 1.
 * @param b Vector at t = 0.
 * @param t Interpolation factor in s0.
 */
__attribute__((naked))
void func_00151E1C(nn_math_VEC3 *out, const nn_math_VEC3 *a, const nn_math_VEC3 *b, float t)
{
    __asm__ volatile(
        "vldmia r1, {s1-s3}\n"
        "vldmia r2, {s5-s7}\n"
        "vsub.f32 s1, s1, s5\n"
        "vsub.f32 s2, s2, s6\n"
        "vsub.f32 s3, s3, s7\n"
        "vmla.f32 s5, s1, s0\n"
        "vmla.f32 s6, s2, s0\n"
        "vmla.f32 s7, s3, s0\n"
        "vstmia r0, {s5-s7}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC3Cross — 3D vector cross product.
 * @address 0x00151E44
 * @param out Destination vector.
 * @param a Left-hand vector.
 * @param b Right-hand vector.
 */
__attribute__((naked))
void func_00151E44(nn_math_VEC3 *out, const nn_math_VEC3 *a, const nn_math_VEC3 *b)
{
    __asm__ volatile(
        "vldmia r1, {s5-s7}\n"
        "vldmia r2, {s9-s11}\n"
        "vmul.f32 s1, s6, s11\n"
        "vmul.f32 s2, s7, s9\n"
        "vmul.f32 s3, s5, s10\n"
        "vmls.f32 s1, s7, s10\n"
        "vmls.f32 s2, s5, s11\n"
        "vmls.f32 s3, s6, s9\n"
        "vstmia r0, {s1-s3}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC4Add — 4D vector-vector addition.
 * @address 0x00151E6C
 * @param out Destination vector.
 * @param a Left-hand vector.
 * @param b Right-hand vector.
 */
__attribute__((naked))
void func_00151E6C(nn_math_VEC4 *out, const nn_math_VEC4 *a, const nn_math_VEC4 *b)
{
    __asm__ volatile(
        "vldmia r2, {s4-s7}\n"
        "vldmia r1, {s0-s3}\n"
        "vadd.f32 s0, s0, s4\n"
        "vadd.f32 s1, s1, s5\n"
        "vadd.f32 s2, s2, s6\n"
        "vadd.f32 s3, s3, s7\n"
        "vstmia r0, {s0-s3}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC4Sub — 4D vector-vector subtraction.
 * @address 0x00151E8C
 * @param out Destination vector.
 * @param a Left-hand vector.
 * @param b Right-hand vector.
 */
__attribute__((naked))
void func_00151E8C(nn_math_VEC4 *out, const nn_math_VEC4 *a, const nn_math_VEC4 *b)
{
    __asm__ volatile(
        "vldmia r2, {s4-s7}\n"
        "vldmia r1, {s0-s3}\n"
        "vsub.f32 s0, s0, s4\n"
        "vsub.f32 s1, s1, s5\n"
        "vsub.f32 s2, s2, s6\n"
        "vsub.f32 s3, s3, s7\n"
        "vstmia r0, {s0-s3}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC4Mul — 4D vector-vector multiplication.
 * @address 0x00151EAC
 * @param out Destination vector.
 * @param a Left-hand vector.
 * @param b Right-hand vector.
 */
__attribute__((naked))
void func_00151EAC(nn_math_VEC4 *out, const nn_math_VEC4 *a, const nn_math_VEC4 *b)
{
    __asm__ volatile(
        "vldmia r2, {s4-s7}\n"
        "vldmia r1, {s0-s3}\n"
        "vmul.f32 s0, s0, s4\n"
        "vmul.f32 s1, s1, s5\n"
        "vmul.f32 s2, s2, s6\n"
        "vmul.f32 s3, s3, s7\n"
        "vstmia r0, {s0-s3}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC4AddScalar — 4D vector-scalar addition.
 * @address 0x00151ECC
 * @param out Destination vector.
 * @param a Source vector.
 * @param s Scalar value in s0.
 */
__attribute__((naked))
void func_00151ECC(nn_math_VEC4 *out, const nn_math_VEC4 *a, float s)
{
    __asm__ volatile(
        "vldmia r1, {s1-s4}\n"
        "vadd.f32 s1, s1, s0\n"
        "vadd.f32 s2, s2, s0\n"
        "vadd.f32 s3, s3, s0\n"
        "vadd.f32 s4, s4, s0\n"
        "vstmia r0, {s1-s4}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC4SubScalar — 4D vector-scalar subtraction.
 * @address 0x00151EE8
 * @param out Destination vector.
 * @param a Source vector.
 * @param s Scalar value in s0.
 */
__attribute__((naked))
void func_00151EE8(nn_math_VEC4 *out, const nn_math_VEC4 *a, float s)
{
    __asm__ volatile(
        "vldmia r1, {s1-s4}\n"
        "vsub.f32 s1, s1, s0\n"
        "vsub.f32 s2, s2, s0\n"
        "vsub.f32 s3, s3, s0\n"
        "vsub.f32 s4, s4, s0\n"
        "vstmia r0, {s1-s4}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC4MulScalar — 4D vector-scalar multiplication.
 * @address 0x00151F04
 * @param out Destination vector.
 * @param a Source vector.
 * @param s Scalar value in s0.
 */
__attribute__((naked))
void func_00151F04(nn_math_VEC4 *out, const nn_math_VEC4 *a, float s)
{
    __asm__ volatile(
        "vldmia r1, {s1-s4}\n"
        "vmul.f32 s1, s1, s0\n"
        "vmul.f32 s2, s2, s0\n"
        "vmul.f32 s3, s3, s0\n"
        "vmul.f32 s4, s4, s0\n"
        "vstmia r0, {s1-s4}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC4Lerp — 4D vector linear interpolation.
 * @address 0x00151F20
 * @note Computes `out = b + (a - b) * t`.
 * @param out Destination vector.
 * @param a Vector at t = 1.
 * @param b Vector at t = 0.
 * @param t Interpolation factor in s0.
 */
__attribute__((naked))
void func_00151F20(nn_math_VEC4 *out, const nn_math_VEC4 *a, const nn_math_VEC4 *b, float t)
{
    __asm__ volatile(
        "vldmia r1, {s1-s4}\n"
        "vldmia r2, {s5-s8}\n"
        "vsub.f32 s1, s1, s5\n"
        "vsub.f32 s2, s2, s6\n"
        "vsub.f32 s3, s3, s7\n"
        "vsub.f32 s4, s4, s8\n"
        "vmla.f32 s5, s1, s0\n"
        "vmla.f32 s6, s2, s0\n"
        "vmla.f32 s7, s3, s0\n"
        "vmla.f32 s8, s4, s0\n"
        "vstmia r0, {s5-s8}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::QUATMul — Quaternion Hamilton multiplication.
 * @address 0x00151F50
 * @param out Destination quaternion.
 * @param a Left-hand quaternion.
 * @param b Right-hand quaternion.
 */
__attribute__((naked))
void func_00151F50(nn_math_QUAT *out, const nn_math_QUAT *a, const nn_math_QUAT *b)
{
    __asm__ volatile(
        "vldmia r1, {s5-s8}\n"
        "vldmia r2, {s9-s12}\n"
        "vmul.f32 s1, s8, s9\n"
        "vmul.f32 s2, s8, s10\n"
        "vmul.f32 s3, s8, s11\n"
        "vmul.f32 s4, s8, s12\n"
        "vmla.f32 s1, s5, s12\n"
        "vmla.f32 s2, s6, s12\n"
        "vmla.f32 s3, s7, s12\n"
        "vmls.f32 s4, s5, s9\n"
        "vmla.f32 s1, s6, s11\n"
        "vmla.f32 s2, s7, s9\n"
        "vmla.f32 s3, s5, s10\n"
        "vmls.f32 s4, s6, s10\n"
        "vmls.f32 s1, s7, s10\n"
        "vmls.f32 s2, s5, s11\n"
        "vmls.f32 s3, s6, s9\n"
        "vmls.f32 s4, s7, s11\n"
        "vstmia r0, {s1-s4}\n"
        "bx lr\n");
}
