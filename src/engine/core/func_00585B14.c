/**
 * @file func_00585B14.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00585B14
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00585B14\n"
    ".type func_00585B14, %function\n"
    "func_00585B14:\n"
    "@ 0x00585B14: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xFAEDE9E9\n"
    ".word 0xE1A04000\n"
    ".word 0xE3A01000\n"
    ".word 0xE5841230\n"
    ".word 0xE2800C02\n"
    ".word 0xE5841234\n"
    ".word 0xE5841238\n"
    ".word 0xE1C015B4\n"
    ".word 0xE5C41256\n"
    ".word 0xE5C41257\n"
    ".word 0xE1A00004\n"
    ".word 0xE3A01F96\n"
    ".word 0xEBF5EBE5\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8010\n"
    ".word 0x00584404\n"
    ".word 0xE5910000\n"
    ".word 0xE5D00004\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE12FFF1E\n"
    ".size func_00585B14, . - func_00585B14\n");
