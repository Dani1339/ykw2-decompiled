/**
 * @file func_00551C48.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00551C48
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00551C48\n"
    ".type func_00551C48, %function\n"
    "func_00551C48:\n"
    "@ 0x00551C48: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A00000D\n"
    ".word 0xEB048642\n"
    ".word 0xE1A04000\n"
    ".word 0xE59F0034\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xEB03DCF8\n"
    ".word 0xE3A0109D\n"
    ".word 0xE0010194\n"
    ".word 0xE0900181\n"
    ".word 0x0A000002\n"
    ".word 0xE3A01000\n"
    ".word 0xE580137C\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6AFA5\n"
    ".word 0x008151AC\n"
    ".word 0xE3530005\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00551C48, . - func_00551C48\n");
