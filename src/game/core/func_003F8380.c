/**
 * @file func_003F8380.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003F8380
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F8380\n"
    ".type func_003F8380, %function\n"
    "func_003F8380:\n"
    "@ 0x003F8380: exact byte stream\n"
    ".word 0xE92D4030\n"
    ".word 0xEBF4C468\n"
    ".word 0xE3500000\n"
    ".word 0x0A000016\n"
    ".word 0xE3A01000\n"
    ".word 0xE3C52CFF\n"
    ".word 0xE1A03401\n"
    ".word 0xE2033CFF\n"
    ".word 0xE1A0C801\n"
    ".word 0xE1822003\n"
    ".word 0xE20C58FF\n"
    ".word 0xE3C228FF\n"
    ".word 0xE1822005\n"
    ".word 0xE3C224FF\n"
    ".word 0xE1822C01\n"
    ".word 0xE3C4C0FF\n"
    ".word 0xE18C3001\n"
    ".word 0xE1A0C802\n"
    ".word 0xE1A05402\n"
    ".word 0xE1A04C4C\n"
    ".word 0xE5C0104E\n"
    ".word 0xE1A0CC45\n"
    ".word 0xE5C0404F\n"
    ".word 0xE1A02C42\n"
    ".word 0xE5C0C050\n"
    ".word 0xE5C02051\n"
    ".word 0xE5C03052\n"
    ".word 0xE8BD8030\n"
    ".size func_003F8380, . - func_003F8380\n");
