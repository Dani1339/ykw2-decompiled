/**
 * @file func_0063A31C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0063A31C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063A31C\n"
    ".type func_0063A31C, %function\n"
    "func_0063A31C:\n"
    "@ 0x0063A31C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF22E02\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C01004\n"
    ".word 0xE59F1004\n"
    ".word 0xE5801000\n"
    ".word 0xE8BD8010\n"
    ".word 0x007F8A94\n"
    ".size func_0063A31C, . - func_0063A31C\n");
