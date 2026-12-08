/**
 * @file func_005E8964.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005E8964
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005E8964\n"
    ".type func_005E8964, %function\n"
    "func_005E8964:\n"
    "@ 0x005E8964: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEB0000D5\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x00000000\n"
    ".word 0x3F800000\n"
    ".word 0xEEB01A40\n"
    ".word 0xE1A02001\n"
    ".word 0xE3A03001\n"
    ".word 0xED9F0A05\n"
    ".word 0xEDDF0A05\n"
    ".word 0xE1A01003\n"
    ".size func_005E8964, . - func_005E8964\n");
