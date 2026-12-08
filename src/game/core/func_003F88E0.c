/**
 * @file func_003F88E0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003F88E0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003F88E0\n"
    ".type func_003F88E0, %function\n"
    "func_003F88E0:\n"
    "@ 0x003F88E0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A05002\n"
    ".word 0xEBF4C30E\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000D\n"
    ".word 0xE20520FF\n"
    ".word 0xE3520063\n"
    ".word 0xE5C02053\n"
    ".word 0xE1A01004\n"
    ".word 0x83A02063\n"
    ".word 0x8A000002\n"
    ".word 0xE3520000\n"
    ".word 0x03A02001\n"
    ".word 0x1A000000\n"
    ".word 0xE5C02053\n"
    ".word 0xE3A02000\n"
    ".word 0xE5802038\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAFECF16\n"
    ".word 0xE8BD8070\n"
    ".size func_003F88E0, . - func_003F88E0\n");
