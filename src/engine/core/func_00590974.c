/**
 * @file func_00590974.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00590974
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00590974\n"
    ".type func_00590974, %function\n"
    "func_00590974:\n"
    "@ 0x00590974: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801014\n"
    ".word 0xEBF9209B\n"
    ".word 0xE2404014\n"
    ".word 0xE2400008\n"
    ".word 0xEBF9CD1D\n"
    ".word 0xE2840004\n"
    ".word 0xEBF9CD1B\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8010\n"
    ".word 0x007FEC94\n"
    ".word 0xE5910000\n"
    ".word 0xE5D00004\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE12FFF1E\n"
    ".size func_00590974, . - func_00590974\n");
