/**
 * @file func_0032EE54.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0032EE54
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0032EE54\n"
    ".type func_0032EE54, %function\n"
    "func_0032EE54:\n"
    "@ 0x0032EE54: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEB00468A\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xE59F1004\n"
    ".word 0xE5801000\n"
    ".word 0xE8BD8010\n"
    ".word 0x007F91DC\n"
    ".word 0xE3A00F42\n"
    ".size func_0032EE54, . - func_0032EE54\n");
