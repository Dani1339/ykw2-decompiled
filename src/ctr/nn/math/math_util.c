/**
 * @file math_util.c
 * @brief Small math/utility leaf routines from the Nintendo CTR-SDK (`nn::math`).
 *
 * These routines sit in the same .text cluster as the ARMv6 VFP vector and
 * matrix intrinsics. The routines whose literal pools are not counted as part
 * of the function symbol are emitted with top-level inline assembly so their
 * ELF symbol sizes stay identical to the retail binary.
 */

#include <nn/math.h>

/**
 * @brief nn::math VEC3Lerp-style thunk with t = 1.0f.
 * @address 0x00151660
 * @note Loads 1.0f (0x3F800000) into r2 and tail-calls the vector routine at
 *       0x0015167C (`func_00151668 + 0x14`).
 */
__attribute__((naked))
void func_00151660(void)
{
    __asm__ volatile(
        "mov r2, #1065353216\n"
        "b func_00151668+20\n");
}

/**
 * @brief Integer/float conversion helper.
 * @address 0x00151668
 * @note Builds an IEEE-754 value from the r0/r1 integer pair. The entry point
 *       at 0x0015167C (`func_00151668 + 0x14`) is the normalized path used by
 *       the 1.0f thunk at 0x00151660.
 * @param r0 Low word of the integer value.
 * @param r1 High word / sign information.
 */
__attribute__((naked))
void func_00151668(u32 r0, u32 r1)
{
    __asm__ volatile(
        "ands r2, r1, #-2147483648\n"
        "bpl 1f\n"
        "rsbs r0, r0, #0\n"
        "rsc r1, r1, #0\n"
        "1:\n"
        "orr r2, r2, #1065353216\n"
        "movs r3, r1\n"
        "add r2, r2, #251658240\n"
        "movne r3, #32\n"
        ".word 0x01B01000\n" /* movseq r1, r0 */
        "bxeq lr\n"
        "clz ip, r1\n"
        "sub r3, r3, ip\n"
        "lsl r1, r1, ip\n"
        "orr r1, r1, r0, lsr r3\n"
        "add r2, r2, r3, lsl #23\n"
        "rsb r3, r3, #32\n"
        "lsls ip, r0, r3\n"
        "orrs ip, ip, r1, lsl #25\n"
        "adc r0, r2, r1, lsr #8\n"
        ".word 0x13B0C301\n" /* movsne ip, #0x04000000 */
        "biccs r0, r0, #1\n"
        "bx lr\n");
}

/**
 * @brief Empty leaf / alignment stub.
 * @address 0x00151FB8
 */
__attribute__((naked))
void func_00151FB8(void)
{
    __asm__ volatile("mov r0, r0\n");
}

/**
 * @brief Constant return stub.
 * @address 0x00152E44
 * @return 1
 */
__attribute__((naked))
u32 func_00152E44(void)
{
    __asm__ volatile(
        "mov r0, r0\n"
        "mov r0, #1\n"
        "bx lr\n");
}

/*
 * The following routines keep their literal pool immediately after the
 * function but outside the ELF symbol size, matching the retail layout.
 */
__asm__(
    ".text\n"
    ".arm\n"

    ".global func_00152C98\n"
    ".type func_00152C98, %function\n"
    "func_00152C98:\n"
    "    vldr s2, [pc, #8]\n"
    "    vldr s1, [r0, #20]\n"
    "    vdiv.f32 s0, s2, s1\n"
    "    bx lr\n"
    ".size func_00152C98, . - func_00152C98\n"
    ".word 0x3F800000\n"

    ".global func_00152E2C\n"
    ".type func_00152E2C, %function\n"
    "func_00152E2C:\n"
    "    ldr r1, [pc, #12]\n"
    "    cmp r0, #6\n"
    "    ldrcc r0, [r1, r0, lsl #2]\n"
    "    ldrcs r0, [r1, #24]\n"
    "    bx lr\n"
    ".size func_00152E2C, . - func_00152E2C\n"
    ".word 0x00814EEC\n"

    ".global func_00152E50\n"
    ".type func_00152E50, %function\n"
    "func_00152E50:\n"
    "    ldr r1, [pc, #12]\n"
    "    cmp r0, #12\n"
    "    ldrcc r0, [r1, r0, lsl #2]\n"
    "    ldrcs r0, [r1, #48]\n"
    "    bx lr\n"
    ".size func_00152E50, . - func_00152E50\n"
    ".word 0x00814EB8\n"

    ".global func_00152E68\n"
    ".type func_00152E68, %function\n"
    "func_00152E68:\n"
    "    ldr r1, [pc, #12]\n"
    "    cmp r0, #4\n"
    "    ldrcc r0, [r1, r0, lsl #2]\n"
    "    ldrcs r0, [r1, #16]\n"
    "    bx lr\n"
    ".size func_00152E68, . - func_00152E68\n"
    ".word 0x00814EA4\n");
