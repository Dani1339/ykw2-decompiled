/**
 * @file func_00341AC4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00341AC4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00341AC4\n"
    ".type func_00341AC4, %function\n"
    "func_00341AC4:\n"
    "@ 0x00341AC4: exact byte stream\n"
    ".word 0xE59F1010\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801004\n"
    ".word 0xE1A00000\n"
    ".word 0xE2400004\n"
    ".word 0xE8BD8010\n"
    ".word 0x007F9650\n"
    ".size func_00341AC4, . - func_00341AC4\n");
