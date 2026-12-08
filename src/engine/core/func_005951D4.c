/**
 * @file func_005951D4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005951D4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005951D4\n"
    ".type func_005951D4, %function\n"
    "func_005951D4:\n"
    "@ 0x005951D4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE59F1028\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE590000C\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFF2295\n"
    ".word 0xE320F000\n"
    ".word 0xEBF5A249\n"
    ".word 0xE8BD8010\n"
    ".word 0x6C597C8C\n"
    ".word 0x008151AC\n"
    ".size func_005951D4, . - func_005951D4\n");
