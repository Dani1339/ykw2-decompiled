/**
 * @file func_00565E20.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00565E20
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00565E20\n"
    ".type func_00565E20, %function\n"
    "func_00565E20:\n"
    "@ 0x00565E20: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801098\n"
    ".word 0xE1A00000\n"
    ".word 0xE240003C\n"
    ".word 0xE1A00000\n"
    ".word 0xE240005C\n"
    ".word 0xE8BD8010\n"
    ".word 0x007FE788\n"
    ".size func_00565E20, . - func_00565E20\n");
