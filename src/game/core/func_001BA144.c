/**
 * @file func_001BA144.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001BA144
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BA144\n"
    ".type func_001BA144, %function\n"
    "func_001BA144:\n"
    "@ 0x001BA144: exact byte stream\n"
    ".word 0xE92D43F0\n"
    ".word 0xE24DD00C\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A06003\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07001\n"
    ".word 0xE5904004\n"
    ".word 0xE5909000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11AD49\n"
    ".word 0xE2466001\n"
    ".word 0xE58D0004\n"
    ".word 0xE58D6000\n"
    ".word 0xE5940000\n"
    ".word 0xE2853008\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A01008\n"
    ".word 0xE590C04C\n"
    ".word 0xE1A00004\n"
    ".word 0xE12FFF3C\n"
    ".word 0xE3500000\n"
    ".word 0x1A00000B\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00005\n"
    ".word 0xEB11AD3A\n"
    ".word 0xE58D0004\n"
    ".word 0xE2853008\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A01008\n"
    ".word 0xE1A00009\n"
    ".word 0xE58D6000\n"
    ".word 0xEB115E23\n"
    ".word 0xE3500000\n"
    ".word 0x0A000000\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DD00C\n"
    ".word 0xE8BD83F0\n"
    ".size func_001BA144, . - func_001BA144\n");
