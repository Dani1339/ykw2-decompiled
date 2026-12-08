/**
 * @file func_005002E4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005002E4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005002E4\n"
    ".type func_005002E4, %function\n"
    "func_005002E4:\n"
    "@ 0x005002E4: exact byte stream\n"
    ".word 0xE92D5FF0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A08000\n"
    ".word 0xE3A06000\n"
    ".word 0xE3A00001\n"
    ".word 0xE1A09000\n"
    ".word 0xE3A00000\n"
    ".word 0xE1A0A000\n"
    ".word 0xE3A00000\n"
    ".word 0xE1A0B000\n"
    ".word 0xE1A02009\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00004\n"
    ".word 0xEB049558\n"
    ".word 0xE1A0200A\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840008\n"
    ".word 0xEB049554\n"
    ".word 0xE3550002\n"
    ".word 0x9A000003\n"
    ".word 0xE1A0200B\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840010\n"
    ".word 0xEB04954E\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00008\n"
    ".word 0xE8BD5FF0\n"
    ".word 0xEAF04A54\n"
    ".size func_005002E4, . - func_005002E4\n");
