/**
 * @file func_003C1690.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003C1690
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003C1690\n"
    ".type func_003C1690, %function\n"
    "func_003C1690:\n"
    "@ 0x003C1690: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF57C63\n"
    ".word 0xE240000C\n"
    ".word 0xEBF69A2B\n"
    ".word 0xE2400008\n"
    ".word 0xEBF57C5F\n"
    ".word 0xE240000C\n"
    ".word 0xEBF69A27\n"
    ".word 0xE240000C\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801000\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C0100C\n"
    ".word 0xED9F0A04\n"
    ".word 0xE5C0100D\n"
    ".word 0xE5C0100E\n"
    ".word 0xED800A04\n"
    ".word 0xED800A05\n"
    ".word 0xE12FFF1E\n"
    ".word 0x00000000\n"
    ".size func_003C1690, . - func_003C1690\n");
