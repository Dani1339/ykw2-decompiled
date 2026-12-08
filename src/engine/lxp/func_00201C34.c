/**
 * @file func_00201C34.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00201C34
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00201C34\n"
    ".type func_00201C34, %function\n"
    "func_00201C34:\n"
    "@ 0x00201C34: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE2804D0D\n"
    ".word 0xE59DC010\n"
    ".word 0xE2800B01\n"
    ".word 0xE2800094\n"
    ".word 0xE58DC000\n"
    ".word 0xEB108518\n"
    ".word 0xE3500000\n"
    ".word 0xE3A05000\n"
    ".word 0xE2840F66\n"
    ".word 0x0A000002\n"
    ".word 0xEB10842C\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8038\n"
    ".word 0xE320F000\n"
    ".word 0xEBFDCFA9\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD8038\n"
    ".size func_00201C34, . - func_00201C34\n");
