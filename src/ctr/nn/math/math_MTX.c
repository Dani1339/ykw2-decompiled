/**
 * @file math_MTX.c
 * @brief Matrix copy and matrix arithmetic routines for the Nintendo CTR-SDK
 *        math library (`nn::math`).
 *
 * The retail binary uses wide VFP load/store multiple instructions and fused
 * multiply-accumulate sequences. These naked C functions preserve the original
 * instruction stream, register writeback semantics and literal-pool layout.
 */

#include <nn/math.h>

/**
 * @brief nn::math::MTX33Copy — copy a 3x3 floating-point matrix.
 * @address 0x001516C0
 * @param dst Destination matrix.
 * @param src Source matrix.
 */
__attribute__((naked))
void func_001516C0(nn_math_MTX33 *dst, const nn_math_MTX33 *src)
{
    __asm__ volatile(
        "vldmia r1!, {s0-s4}\n"
        "vldmia r1, {s5-s8}\n"
        "vstmia r0!, {s0-s4}\n"
        "vstmia r0, {s5-s8}\n"
        "bx lr\n");
}

/**
 * @brief nn::math quaternion-to-3x3-matrix conversion.
 * @address 0x001516D4
 * @note Reads a four-component quaternion from r1 and writes a 3x3 matrix
 *       (nine floats) to r0. The two constants at the end of the code are
 *       2.0f and 1.0f, stored outside the ELF function size in the retail
 *       binary.
 * @param out Destination 3x3 matrix.
 * @param q Source quaternion.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001516D4\n"
    ".type func_001516D4, %function\n"
    "func_001516D4:\n"
    "    vldmia r1, {s12-s15}\n"
    "    vmul.f32 s6, s12, s12\n"
    "    vmla.f32 s6, s13, s13\n"
    "    vmla.f32 s6, s14, s14\n"
    "    vmla.f32 s6, s15, s15\n"
    "    vldr s7, [pc, #108]\n"
    "    vdiv.f32 s8, s7, s6\n"
    "    vmul.f32 s9, s8, s12\n"
    "    vmul.f32 s10, s8, s13\n"
    "    vmul.f32 s11, s8, s14\n"
    "    vmul.f32 s1, s12, s9\n"
    "    vmul.f32 s2, s13, s10\n"
    "    vmul.f32 s3, s14, s11\n"
    "    vldr s7, [pc, #80]\n"
    "    vadd.f32 s0, s2, s3\n"
    "    vadd.f32 s4, s3, s1\n"
    "    vadd.f32 s8, s1, s2\n"
    "    vsub.f32 s0, s7, s0\n"
    "    vsub.f32 s4, s7, s4\n"
    "    vsub.f32 s8, s7, s8\n"
    "    vmul.f32 s5, s15, s9\n"
    "    vmul.f32 s6, s15, s10\n"
    "    vmul.f32 s1, s15, s11\n"
    "    vmul.f32 s12, s12, s10\n"
    "    vmul.f32 s13, s13, s11\n"
    "    vmul.f32 s14, s14, s9\n"
    "    vsub.f32 s3, s12, s1\n"
    "    vsub.f32 s7, s13, s5\n"
    "    vsub.f32 s2, s14, s6\n"
    "    vadd.f32 s1, s1, s12\n"
    "    vadd.f32 s5, s5, s13\n"
    "    vadd.f32 s6, s6, s14\n"
    "    vstmia r0, {s0-s8}\n"
    "    bx lr\n"
    ".size func_001516D4, . - func_001516D4\n"
    ".word 0x40000000\n"
    ".word 0x3F800000\n");

/**
 * @brief nn::math::MTX33Mult — multiply two 3x3 floating-point matrices.
 * @address 0x00151790
 * @param out Destination matrix.
 * @param a Left-hand matrix.
 * @param b Right-hand matrix.
 */
__attribute__((naked))
void func_00151790(nn_math_MTX33 *out, const nn_math_MTX33 *a, const nn_math_MTX33 *b)
{
    __asm__ volatile(
        "vldmia r2!, {s9-s11}\n"
        "vldmia r1, {s0-s8}\n"
        "vmul.f32 s12, s0, s9\n"
        "vmul.f32 s13, s1, s9\n"
        "vmul.f32 s14, s2, s9\n"
        "vmla.f32 s12, s3, s10\n"
        "vmla.f32 s13, s4, s10\n"
        "vmla.f32 s14, s5, s10\n"
        "vmla.f32 s12, s6, s11\n"
        "vmla.f32 s13, s7, s11\n"
        "vmla.f32 s14, s8, s11\n"
        "vldmia r2!, {s9-s11}\n"
        "vstmia r0!, {s12-s14}\n"
        "vmul.f32 s12, s0, s9\n"
        "vmul.f32 s13, s1, s9\n"
        "vmul.f32 s14, s2, s9\n"
        "vmla.f32 s12, s3, s10\n"
        "vmla.f32 s13, s4, s10\n"
        "vmla.f32 s14, s5, s10\n"
        "vmla.f32 s12, s6, s11\n"
        "vmla.f32 s13, s7, s11\n"
        "vmla.f32 s14, s8, s11\n"
        "vldmia r2, {s9-s11}\n"
        "vstmia r0!, {s12-s14}\n"
        "vmul.f32 s12, s0, s9\n"
        "vmul.f32 s13, s1, s9\n"
        "vmul.f32 s14, s2, s9\n"
        "vmla.f32 s12, s3, s10\n"
        "vmla.f32 s13, s4, s10\n"
        "vmla.f32 s14, s5, s10\n"
        "vmla.f32 s12, s6, s11\n"
        "vmla.f32 s13, s7, s11\n"
        "vmla.f32 s14, s8, s11\n"
        "vstmia r0, {s12-s14}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::MTX34Copy — copy a 3x4 floating-point matrix.
 * @address 0x00151850
 * @param dst Destination matrix.
 * @param src Source matrix.
 */
__attribute__((naked))
void func_00151850(nn_math_MTX34 *dst, const nn_math_MTX34 *src)
{
    __asm__ volatile(
        "vldmia r1!, {s0-s5}\n"
        "vldmia r1, {s6-s11}\n"
        "vstmia r0!, {s0-s5}\n"
        "vstmia r0, {s6-s11}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::MTX34Add — add two 3x4 floating-point matrices.
 * @address 0x00151864
 * @param out Destination matrix.
 * @param a Left-hand matrix.
 * @param b Right-hand matrix.
 */
__attribute__((naked))
void func_00151864(nn_math_MTX34 *out, const nn_math_MTX34 *a, const nn_math_MTX34 *b)
{
    __asm__ volatile(
        "vldmia r1!, {s0-s3}\n"
        "vldmia r2!, {s8-s11}\n"
        "vldmia r2!, {s12-s15}\n"
        "vadd.f32 s0, s0, s8\n"
        "vadd.f32 s1, s1, s9\n"
        "vadd.f32 s2, s2, s10\n"
        "vadd.f32 s3, s3, s11\n"
        "vldmia r1!, {s4-s7}\n"
        "vldmia r2!, {s8-s11}\n"
        "vstmia r0!, {s0-s3}\n"
        "vadd.f32 s4, s4, s12\n"
        "vadd.f32 s5, s5, s13\n"
        "vadd.f32 s6, s6, s14\n"
        "vadd.f32 s7, s7, s15\n"
        "vldmia r1!, {s0-s3}\n"
        "vstmia r0!, {s4-s7}\n"
        "vadd.f32 s0, s0, s8\n"
        "vadd.f32 s1, s1, s9\n"
        "vadd.f32 s2, s2, s10\n"
        "vadd.f32 s3, s3, s11\n"
        "vstmia r0, {s0-s3}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::MTX33MultVEC4 — multiply a 3x3 matrix by a 4D vector.
 * @address 0x00151AB8
 * @param out Destination 4D vector (w is copied from the source w).
 * @param m Source 3x3 matrix.
 * @param v Source 4D vector.
 */
__attribute__((naked))
void func_00151AB8(nn_math_VEC4 *out, const nn_math_MTX33 *m, const nn_math_VEC4 *v)
{
    __asm__ volatile(
        "vldmia r2, {s4-s7}\n"
        "vldmia r1!, {s8-s10}\n"
        "vldmia r1!, {s11-s13}\n"
        "vmul.f32 s0, s4, s8\n"
        "vmul.f32 s1, s4, s9\n"
        "vmul.f32 s2, s4, s10\n"
        "vldmia r1!, {s8-s10}\n"
        "vmla.f32 s0, s5, s11\n"
        "vmla.f32 s1, s5, s12\n"
        "vmla.f32 s2, s5, s13\n"
        "vldmia r1, {s11-s13}\n"
        "vmla.f32 s0, s6, s8\n"
        "vmla.f32 s1, s6, s9\n"
        "vmla.f32 s2, s6, s10\n"
        "vmla.f32 s0, s7, s11\n"
        "vmla.f32 s1, s7, s12\n"
        "vmla.f32 s2, s7, s13\n"
        "vmov.f32 s3, s7\n"
        "vstmia r0, {s0-s3}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::MTX34Copy — copy a 3x4 floating-point matrix (second entry point).
 * @address 0x00151B80
 * @param dst Destination matrix.
 * @param src Source matrix.
 */
__attribute__((naked))
void func_00151B80(nn_math_MTX34 *dst, const nn_math_MTX34 *src)
{
    __asm__ volatile(
        "vldmia r1!, {s0-s5}\n"
        "vldmia r1, {s6-s11}\n"
        "vstmia r0!, {s0-s5}\n"
        "vstmia r0, {s6-s11}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::MTX44Copy — copy a 4x4 floating-point matrix.
 * @address 0x00151CA8
 * @param dst Destination matrix.
 * @param src Source matrix.
 */
__attribute__((naked))
void func_00151CA8(nn_math_MTX44 *dst, const nn_math_MTX44 *src)
{
    __asm__ volatile(
        "vldmia r1!, {s0-s7}\n"
        "vldmia r1, {s8-s15}\n"
        "vstmia r0!, {s0-s7}\n"
        "vstmia r0, {s8-s15}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::MTX44Transpose — transpose a 4x4 floating-point matrix.
 * @address 0x00151CBC
 * @param dst Destination matrix.
 * @param src Source matrix.
 */
__attribute__((naked))
void func_00151CBC(nn_math_MTX44 *dst, const nn_math_MTX44 *src)
{
    __asm__ volatile(
        "vldr s0, [r1]\n"
        "vldr s1, [r1, #16]\n"
        "vldr s2, [r1, #32]\n"
        "vldr s3, [r1, #48]\n"
        "vldr s4, [r1, #4]\n"
        "vldr s5, [r1, #20]\n"
        "vldr s6, [r1, #36]\n"
        "vldr s7, [r1, #52]\n"
        "vldr s8, [r1, #8]\n"
        "vldr s9, [r1, #24]\n"
        "vldr s10, [r1, #40]\n"
        "vldr s11, [r1, #56]\n"
        "vldr s12, [r1, #12]\n"
        "vldr s13, [r1, #28]\n"
        "vldr s14, [r1, #44]\n"
        "vldr s15, [r1, #60]\n"
        "vstmia r0, {s0-s15}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::MTX33MultVEC3 — multiply a 3x3 matrix by a 3D vector.
 * @address 0x0015181C
 * @param out Destination 3D vector.
 * @param m Source 3x3 matrix.
 * @param v Source 3D vector.
 */
__attribute__((naked))
void func_0015181C(nn_math_VEC3 *out, const nn_math_MTX33 *m, const nn_math_VEC3 *v)
{
    __asm__ volatile(
        "vldmia r2, {s12-s14}\n"
        "vldmia r1, {s3-s11}\n"
        "vmul.f32 s0, s3, s12\n"
        "vmul.f32 s1, s4, s12\n"
        "vmul.f32 s2, s5, s12\n"
        "vmla.f32 s0, s6, s13\n"
        "vmla.f32 s1, s7, s13\n"
        "vmla.f32 s2, s8, s13\n"
        "vmla.f32 s0, s9, s14\n"
        "vmla.f32 s1, s10, s14\n"
        "vmla.f32 s2, s11, s14\n"
        "vstmia r0, {s0-s2}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::MTX34Scale — scale a 3x4 matrix by a scalar.
 * @address 0x00151914
 * @param out Destination matrix.
 * @param in Source matrix.
 * @param s Scalar value in s0.
 */
__attribute__((naked))
void func_00151914(nn_math_MTX34 *out, const nn_math_MTX34 *in, float s)
{
    __asm__ volatile(
        "vldmia r1, {s1-s12}\n"
        "vmul.f32 s1, s1, s0\n"
        "vmul.f32 s2, s2, s0\n"
        "vmul.f32 s3, s3, s0\n"
        "vmul.f32 s4, s4, s0\n"
        "vmul.f32 s5, s5, s0\n"
        "vmul.f32 s6, s6, s0\n"
        "vmul.f32 s7, s7, s0\n"
        "vmul.f32 s8, s8, s0\n"
        "vmul.f32 s9, s9, s0\n"
        "vmul.f32 s10, s10, s0\n"
        "vmul.f32 s11, s11, s0\n"
        "vmul.f32 s12, s12, s0\n"
        "vstmia r0, {s1-s12}\n"
        "bx lr\n");
}

/**
 * @brief 4x3 to 3x4 floating-point matrix transpose.
 * @address 0x00151950
 * @param dst Destination 3x4 matrix.
 * @param src Source 4x3 matrix.
 */
__attribute__((naked))
void func_00151950(nn_math_MTX34 *dst, const nn_math_MTX34 *src)
{
    __asm__ volatile(
        "vldr s0, [r1]\n"
        "vldr s1, [r1, #12]\n"
        "vldr s2, [r1, #24]\n"
        "vldr s3, [r1, #36]\n"
        "vldr s4, [r1, #4]\n"
        "vldr s5, [r1, #16]\n"
        "vldr s6, [r1, #28]\n"
        "vldr s7, [r1, #40]\n"
        "vldr s8, [r1, #8]\n"
        "vldr s9, [r1, #20]\n"
        "vldr s10, [r1, #32]\n"
        "vldr s11, [r1, #44]\n"
        "vstmia r0, {s0-s11}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::VEC3CrossDot — scalar triple product from a packed 3x3 matrix.
 * @address 0x00151988
 * @param m Three consecutive 3D vectors packed as a 3x3 matrix.
 * @return Scalar triple product in s0.
 */
__attribute__((naked))
float func_00151988(const nn_math_MTX33 *m)
{
    __asm__ volatile(
        "vldmia r0, {s0-s8}\n"
        "vmul.f32 s9, s4, s8\n"
        "vmls.f32 s9, s7, s5\n"
        "vmul.f32 s10, s5, s6\n"
        "vmls.f32 s10, s8, s3\n"
        "vmul.f32 s11, s3, s7\n"
        "vmls.f32 s11, s6, s4\n"
        "vmul.f32 s0, s0, s9\n"
        "vmla.f32 s0, s1, s10\n"
        "vmla.f32 s0, s2, s11\n"
        "bx lr\n");
}

/**
 * @brief nn::math::MTX34Mult — multiply two 3x4 floating-point matrices.
 * @address 0x00151A00
 * @param out Destination matrix.
 * @param a Left-hand matrix.
 * @param b Right-hand matrix.
 */
__attribute__((naked))
void func_00151A00(nn_math_MTX34 *out, const nn_math_MTX34 *a, const nn_math_MTX34 *b)
{
    __asm__ volatile(
        "vpush {d8-d15}\n"
        "vldr s9, [r1, #36]\n"
        "vldr s10, [r1, #40]\n"
        "vldr s11, [r1, #44]\n"
        "vldmia r2, {s12-s23}\n"
        "vldmia r1!, {s24-s29}\n"
        "vmul.f32 s0, s12, s24\n"
        "vmul.f32 s1, s12, s25\n"
        "vmul.f32 s2, s12, s26\n"
        "vmul.f32 s3, s15, s24\n"
        "vmul.f32 s4, s15, s25\n"
        "vmul.f32 s5, s15, s26\n"
        "vmul.f32 s6, s18, s24\n"
        "vmul.f32 s7, s18, s25\n"
        "vmul.f32 s8, s18, s26\n"
        "vmla.f32 s9, s21, s24\n"
        "vmla.f32 s10, s21, s25\n"
        "vmla.f32 s11, s21, s26\n"
        "vldmia r1, {s24-s26}\n"
        "vmla.f32 s0, s13, s27\n"
        "vmla.f32 s1, s13, s28\n"
        "vmla.f32 s2, s13, s29\n"
        "vmla.f32 s3, s16, s27\n"
        "vmla.f32 s4, s16, s28\n"
        "vmla.f32 s5, s16, s29\n"
        "vmla.f32 s6, s19, s27\n"
        "vmla.f32 s7, s19, s28\n"
        "vmla.f32 s8, s19, s29\n"
        "vmla.f32 s9, s22, s27\n"
        "vmla.f32 s10, s22, s28\n"
        "vmla.f32 s11, s22, s29\n"
        "vmla.f32 s0, s14, s24\n"
        "vmla.f32 s1, s14, s25\n"
        "vmla.f32 s2, s14, s26\n"
        "vmla.f32 s3, s17, s24\n"
        "vmla.f32 s4, s17, s25\n"
        "vmla.f32 s5, s17, s26\n"
        "vmla.f32 s6, s20, s24\n"
        "vmla.f32 s7, s20, s25\n"
        "vmla.f32 s8, s20, s26\n"
        "vmla.f32 s9, s23, s24\n"
        "vmla.f32 s10, s23, s25\n"
        "vmla.f32 s11, s23, s26\n"
        "vpop {d8-d15}\n"
        "vstmia r0, {s0-s11}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::MTX33MultVEC3 — multiply a 3x3 matrix by a 3D vector (second entry point).
 * @address 0x00151B08
 * @param out Destination 3D vector.
 * @param m Source 3x3 matrix.
 * @param v Source 3D vector.
 */
__attribute__((naked))
void func_00151B08(nn_math_VEC3 *out, const nn_math_MTX33 *m, const nn_math_VEC3 *v)
{
    __asm__ volatile(
        "vldmia r2, {s12-s14}\n"
        "vldmia r1, {s3-s11}\n"
        "vmul.f32 s0, s3, s12\n"
        "vmul.f32 s1, s4, s12\n"
        "vmul.f32 s2, s5, s12\n"
        "vmla.f32 s0, s6, s13\n"
        "vmla.f32 s1, s7, s13\n"
        "vmla.f32 s2, s8, s13\n"
        "vmla.f32 s0, s9, s14\n"
        "vmla.f32 s1, s10, s14\n"
        "vmla.f32 s2, s11, s14\n"
        "vstmia r0, {s0-s2}\n"
        "bx lr\n");
}

/**
 * @brief nn::math::MTX34MultVEC3 — transform a 3D vector by a 3x4 matrix.
 * @address 0x00151B3C
 * @param out Destination 3D vector.
 * @param m Source 3x4 matrix.
 * @param v Source 3D vector.
 */
__attribute__((naked))
void func_00151B3C(nn_math_VEC3 *out, const nn_math_MTX34 *m, const nn_math_VEC3 *v)
{
    __asm__ volatile(
        "vldmia r2, {s12-s14}\n"
        "vldmia r1!, {s3-s11}\n"
        "vmul.f32 s0, s3, s12\n"
        "vmul.f32 s1, s4, s12\n"
        "vmul.f32 s2, s5, s12\n"
        "vldmia r1, {s3-s5}\n"
        "vmla.f32 s0, s6, s13\n"
        "vmla.f32 s1, s7, s13\n"
        "vmla.f32 s2, s8, s13\n"
        "vmla.f32 s0, s9, s14\n"
        "vmla.f32 s1, s10, s14\n"
        "vmla.f32 s2, s11, s14\n"
        "vadd.f32 s0, s0, s3\n"
        "vadd.f32 s1, s1, s4\n"
        "vadd.f32 s2, s2, s5\n"
        "vstmia r0, {s0-s2}\n"
        "bx lr\n");
}

/**
 * @brief 3x4 to 4x3 floating-point matrix transpose.
 * @address 0x00151B94
 * @param dst Destination 4x3 matrix.
 * @param src Source 3x4 matrix.
 */
__attribute__((naked))
void func_00151B94(nn_math_MTX34 *dst, const nn_math_MTX34 *src)
{
    __asm__ volatile(
        "vldr s0, [r1]\n"
        "vldr s1, [r1, #16]\n"
        "vldr s2, [r1, #32]\n"
        "vldr s3, [r1, #4]\n"
        "vldr s4, [r1, #20]\n"
        "vldr s5, [r1, #36]\n"
        "vldr s6, [r1, #8]\n"
        "vldr s7, [r1, #24]\n"
        "vldr s8, [r1, #40]\n"
        "vldr s9, [r1, #12]\n"
        "vldr s10, [r1, #28]\n"
        "vldr s11, [r1, #44]\n"
        "vstmia r0, {s0-s11}\n"
        "bx lr\n");
}
