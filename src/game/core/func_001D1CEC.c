/**
 * @file func_001D1CEC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001D1CEC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D1CEC\n"
    ".type func_001D1CEC, %function\n"
    "func_001D1CEC:\n"
    "@ 0x001D1CEC: exact byte stream\n"
    ".word 0xE92D4008\n"
    ".word 0xE3A01000\n"
    ".word 0xE1CD10B0\n"
    ".word 0xE6FF1070\n"
    ".word 0xE1A0000D\n"
    ".word 0xEB03BCC9\n"
    ".word 0xE1B00FA0\n"
    ".word 0x13A00000\n"
    ".word 0x1A000003\n"
    ".word 0xE59F100C\n"
    ".word 0xE1DD00B0\n"
    ".word 0xE5810014\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8008\n"
    ".word 0x00814CD8\n"
    ".size func_001D1CEC, . - func_001D1CEC\n");
