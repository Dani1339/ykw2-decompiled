/**
 * @file func_004DC068.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004DC068
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004DC068\n"
    ".type func_004DC068, %function\n"
    "func_004DC068:\n"
    "@ 0x004DC068: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xEBFEC0FF\n"
    ".word 0xE3A01001\n"
    ".word 0xE5C41008\n"
    ".word 0xE8BD8010\n"
    ".size func_004DC068, . - func_004DC068\n");
