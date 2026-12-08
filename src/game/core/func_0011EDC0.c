/**
 * @file func_0011EDC0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0011EDC0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0011EDC0\n"
    ".type func_0011EDC0, %function\n"
    "func_0011EDC0:\n"
    "@ 0x0011EDC0: exact byte stream\n"
    ".word 0xE52DE004\n"
    ".word 0xE24DD014\n"
    ".word 0xE1A0C002\n"
    ".word 0xE5900B74\n"
    ".word 0xE28D2018\n"
    ".word 0xE28DE004\n"
    ".word 0xE3500000\n"
    ".word 0xEC920A03\n"
    ".word 0x03E02000\n"
    ".word 0x11D023D8\n"
    ".word 0xE58D3000\n"
    ".word 0xE59F0010\n"
    ".word 0xE1A0300C\n"
    ".word 0xEC8E0A03\n"
    ".word 0xEB0008D6\n"
    ".word 0xE28DD014\n"
    ".word 0xE49DF004\n"
    ".word 0x00867CF8\n"
    ".size func_0011EDC0, . - func_0011EDC0\n");
