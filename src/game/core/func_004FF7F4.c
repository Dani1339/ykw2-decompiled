/**
 * @file func_004FF7F4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004FF7F4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004FF7F4\n"
    ".type func_004FF7F4, %function\n"
    "func_004FF7F4:\n"
    "@ 0x004FF7F4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0497A4\n"
    ".word 0xE20030FF\n"
    ".word 0xE59F0038\n"
    ".word 0xE3A01000\n"
    ".word 0xE5902000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000008\n"
    ".word 0xE5920008\n"
    ".word 0xE3500000\n"
    ".word 0x0A000002\n"
    ".word 0xE1A01003\n"
    ".word 0xEB01DB8C\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF04D1B\n"
    ".word 0xE320F000\n"
    ".word 0xEBF7F8B8\n"
    ".word 0x008151AC\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004FF7F4, . - func_004FF7F4\n");
