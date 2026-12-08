/**
 * @file func_00521608.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00521608
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00521608\n"
    ".type func_00521608, %function\n"
    "func_00521608:\n"
    "@ 0x00521608: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE3A05000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0547D0\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F0018\n"
    ".word 0xE1A02005\n"
    ".word 0xEBFA34A9\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00004\n"
    ".word 0xEBEFC59D\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0x008156D8\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00521608, . - func_00521608\n");
