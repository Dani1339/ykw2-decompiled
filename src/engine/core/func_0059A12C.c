/**
 * @file func_0059A12C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0059A12C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0059A12C\n"
    ".type func_0059A12C, %function\n"
    "func_0059A12C:\n"
    "@ 0x0059A12C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801070\n"
    ".word 0xE1A00000\n"
    ".word 0xE59F1028\n"
    ".word 0xE2400030\n"
    ".word 0xE1A04000\n"
    ".word 0xE5801000\n"
    ".word 0xEBF1DBB8\n"
    ".word 0xE1A00004\n"
    ".word 0xE1A00000\n"
    ".word 0xE240003C\n"
    ".word 0xE1A00000\n"
    ".word 0xE2400004\n"
    ".word 0xE8BD8010\n"
    ".word 0x007FF138\n"
    ".word 0x007F2780\n"
    ".size func_0059A12C, . - func_0059A12C\n");
