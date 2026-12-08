/**
 * @file func_006127D4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x006127D4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_006127D4\n"
    ".type func_006127D4, %function\n"
    "func_006127D4:\n"
    "@ 0x006127D4: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE2800901\n"
    ".word 0xED2D8B02\n"
    ".word 0xEEB08A40\n"
    ".word 0xE59006C8\n"
    ".word 0xE1A04002\n"
    ".word 0xEBEC3109\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE5901000\n"
    ".word 0xEEB00A48\n"
    ".word 0xE59130D4\n"
    ".word 0xE1A01004\n"
    ".word 0xE12FFF33\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_006127D4, . - func_006127D4\n");
