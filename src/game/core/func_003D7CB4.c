/**
 * @file func_003D7CB4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003D7CB4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D7CB4\n"
    ".type func_003D7CB4, %function\n"
    "func_003D7CB4:\n"
    "@ 0x003D7CB4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4C02001\n"
    ".word 0xE3A010FF\n"
    ".word 0xE4C01003\n"
    ".word 0xE59F1024\n"
    ".word 0xE3A0300C\n"
    ".word 0xE3A0202C\n"
    ".word 0xFAF4A17B\n"
    ".word 0xE59F1014\n"
    ".word 0xE3A0300C\n"
    ".word 0xE3A0202C\n"
    ".word 0xE2800E21\n"
    ".word 0xFAF4A176\n"
    ".word 0xE2400F85\n"
    ".word 0xE8BD8010\n"
    ".word 0x006B8950\n"
    ".size func_003D7CB4, . - func_003D7CB4\n");
