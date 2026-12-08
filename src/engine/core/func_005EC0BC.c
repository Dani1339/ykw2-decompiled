/**
 * @file func_005EC0BC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005EC0BC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EC0BC\n"
    ".type func_005EC0BC, %function\n"
    "func_005EC0BC:\n"
    "@ 0x005EC0BC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBFFFFB9\n"
    ".word 0xE3A02000\n"
    ".word 0xE5C020C8\n"
    ".word 0xE5C020DC\n"
    ".word 0xE8BD8010\n"
    ".size func_005EC0BC, . - func_005EC0BC\n");
