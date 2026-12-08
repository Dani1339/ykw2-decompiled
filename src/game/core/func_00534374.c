/**
 * @file func_00534374.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00534374
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00534374\n"
    ".type func_00534374, %function\n"
    "func_00534374:\n"
    "@ 0x00534374: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A000003\n"
    ".word 0xEB03C446\n"
    ".word 0xE3A01000\n"
    ".word 0xEBFB89E3\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3530000\n"
    ".word 0xE1A00002\n"
    ".size func_00534374, . - func_00534374\n");
