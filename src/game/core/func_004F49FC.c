/**
 * @file func_004F49FC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F49FC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F49FC\n"
    ".type func_004F49FC, %function\n"
    "func_004F49FC:\n"
    "@ 0x004F49FC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE3A02000\n"
    ".word 0xE59F1014\n"
    ".word 0xE5913000\n"
    ".word 0xE5901004\n"
    ".word 0xE1A00003\n"
    ".word 0xEB046237\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x00815178\n"
    ".size func_004F49FC, . - func_004F49FC\n");
