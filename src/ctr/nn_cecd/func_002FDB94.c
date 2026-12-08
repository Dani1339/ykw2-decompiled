/**
 * @file func_002FDB94.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002FDB94
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002FDB94\n"
    ".type func_002FDB94, %function\n"
    "func_002FDB94:\n"
    "@ 0x002FDB94: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801008\n"
    ".word 0xEB006D38\n"
    ".word 0xE2400008\n"
    ".word 0xE5301008\n"
    ".word 0xE3510000\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xE12FFF11\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA000C1D\n"
    ".word 0x007F75E8\n"
    ".size func_002FDB94, . - func_002FDB94\n");
