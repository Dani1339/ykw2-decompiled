/**
 * @file func_00695B40.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00695B40
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00695B40\n"
    ".type func_00695B40, %function\n"
    "func_00695B40:\n"
    "@ 0x00695B40: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAA4E8\n"
    ".word 0xE59F4034\n"
    ".word 0xE5840000\n"
    ".word 0xE28F0030\n"
    ".word 0xEBEAA4E4\n"
    ".word 0xE5840008\n"
    ".word 0xE28F0034\n"
    ".word 0xEBEAA4E1\n"
    ".word 0xE5840010\n"
    ".word 0xE8BD8010\n"
    ".word 0x54584554\n"
    ".word 0x5341575F\n"
    ".word 0x4D5F4148\n"
    ".word 0x425F5041\n"
    ".word 0x4E494745\n"
    ".word 0x00000000\n"
    ".word 0x00818104\n"
    ".word 0x54584554\n"
    ".word 0x5341575F\n"
    ".word 0x4D5F4148\n"
    ".word 0x00005041\n"
    ".word 0x54584554\n"
    ".word 0x5341575F\n"
    ".word 0x4D5F4148\n"
    ".word 0x455F5041\n"
    ".word 0x0000444E\n"
    ".word 0xE28F0028\n"
    ".size func_00695B40, . - func_00695B40\n");
