/**
 * @file func_002CCBD0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002CCBD0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002CCBD0\n"
    ".type func_002CCBD0, %function\n"
    "func_002CCBD0:\n"
    "@ 0x002CCBD0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEB013A1C\n"
    ".word 0xE5301008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA00D010\n"
    ".size func_002CCBD0, . - func_002CCBD0\n");
