/**
 * @file func_00587BD0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00587BD0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00587BD0\n"
    ".type func_00587BD0, %function\n"
    "func_00587BD0:\n"
    "@ 0x00587BD0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE5900194\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A06002\n"
    ".word 0xE3500000\n"
    ".word 0x1A000011\n"
    ".word 0xE1A02001\n"
    ".word 0xE3A01000\n"
    ".word 0xE28400E0\n"
    ".word 0xEBF943D8\n"
    ".word 0xE1A02006\n"
    ".word 0xE3A01001\n"
    ".word 0xE28400E0\n"
    ".word 0xEBF943D4\n"
    ".word 0xE1A02005\n"
    ".word 0xE3A01002\n"
    ".word 0xE28400E0\n"
    ".word 0xEBF943D0\n"
    ".word 0xE59F1018\n"
    ".word 0xE28400E0\n"
    ".word 0xEBF94360\n"
    ".word 0xED9F0A04\n"
    ".word 0xE28400E0\n"
    ".word 0xEBEEB7BD\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0x91158EDA\n"
    ".word 0x00000000\n"
    ".size func_00587BD0, . - func_00587BD0\n");
