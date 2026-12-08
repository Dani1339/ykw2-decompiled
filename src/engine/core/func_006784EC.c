/**
 * @file func_006784EC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006784EC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006784EC\n"
    ".type func_006784EC, %function\n"
    "func_006784EC:\n"
    "@ 0x006784EC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBFE4D26\n"
    ".word 0xE59F200C\n"
    ".word 0xE59F100C\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF2296D\n"
    ".word 0x00860960\n"
    ".word 0x00100000\n"
    ".word 0x0060BA98\n"
    ".word 0xE28F00F0\n"
    ".size func_006784EC, . - func_006784EC\n");
