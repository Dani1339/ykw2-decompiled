/**
 * @file func_00521910.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00521910
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00521910\n"
    ".type func_00521910, %function\n"
    "func_00521910:\n"
    "@ 0x00521910: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB05470F\n"
    ".word 0xEBFA477A\n"
    ".word 0xE3500000\n"
    ".word 0x15900000\n"
    ".word 0x13500000\n"
    ".word 0x0A000003\n"
    ".word 0xE59011A0\n"
    ".word 0xE1A00004\n"
    ".word 0xEBEFC505\n"
    ".word 0xEA000002\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBEFC501\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".size func_00521910, . - func_00521910\n");
