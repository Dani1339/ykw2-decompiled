/**
 * @file func_00182F04.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00182F04
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00182F04\n"
    ".type func_00182F04, %function\n"
    "func_00182F04:\n"
    "@ 0x00182F04: exact byte stream\n"
    ".word 0xE92D40F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE24DD014\n"
    ".word 0xE5D00000\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A05002\n"
    ".word 0xE3500000\n"
    ".word 0x0A000015\n"
    ".word 0xE2864034\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFFBE59\n"
    ".word 0xE0860107\n"
    ".word 0xE5901014\n"
    ".word 0xE3510000\n"
    ".word 0x0A00000A\n"
    ".word 0xE28D6004\n"
    ".word 0xE2851D0A\n"
    ".word 0xE2852C05\n"
    ".word 0xE2853D1E\n"
    ".word 0xE58D5000\n"
    ".word 0xE886000E\n"
    ".word 0xE3A010A0\n"
    ".word 0xE5B03014\n"
    ".word 0xE5902008\n"
    ".word 0xE1A0000D\n"
    ".word 0xE12FFF33\n"
    ".word 0xE28DD014\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD40F0\n"
    ".word 0xEAFFBE6E\n"
    ".word 0xE28DD014\n"
    ".word 0xE8BD80F0\n"
    ".size func_00182F04, . - func_00182F04\n");
