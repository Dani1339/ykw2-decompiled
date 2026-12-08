/**
 * @file func_005CD8C0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005CD8C0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005CD8C0\n"
    ".type func_005CD8C0, %function\n"
    "func_005CD8C0:\n"
    "@ 0x005CD8C0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEB00785F\n"
    ".word 0xE2400008\n"
    ".word 0xE8BD8010\n"
    ".word 0xED9F0A10\n"
    ".word 0xE3A02000\n"
    ".word 0xED800A00\n"
    ".word 0xE5802004\n"
    ".word 0xED800A02\n"
    ".word 0xED800A03\n"
    ".word 0xED800A04\n"
    ".word 0xE5802014\n"
    ".word 0xE5802018\n"
    ".word 0xE580201C\n"
    ".word 0xE5802020\n"
    ".word 0xE5802024\n"
    ".word 0xED800A0A\n"
    ".word 0xE5C0202C\n"
    ".word 0xE5C0202D\n"
    ".word 0xE5C0202E\n"
    ".word 0xE5C0202F\n"
    ".word 0xE12FFF1E\n"
    ".word 0x00000000\n"
    ".size func_005CD8C0, . - func_005CD8C0\n");
