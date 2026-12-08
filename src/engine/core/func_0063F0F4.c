/**
 * @file func_0063F0F4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0063F0F4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0063F0F4\n"
    ".type func_0063F0F4, %function\n"
    "func_0063F0F4:\n"
    "@ 0x0063F0F4: exact byte stream\n"
    ".word 0xE92D4008\n"
    ".word 0xE3A0201F\n"
    ".word 0xE1A0100D\n"
    ".word 0xE2800014\n"
    ".word 0xEBECF048\n"
    ".word 0xE3500000\n"
    ".word 0x159D0000\n"
    ".word 0x03E00000\n"
    ".word 0xE8BD8008\n"
    ".size func_0063F0F4, . - func_0063F0F4\n");
