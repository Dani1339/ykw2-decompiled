/**
 * @file func_002D07AC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002D07AC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D07AC\n"
    ".type func_002D07AC, %function\n"
    "func_002D07AC:\n"
    "@ 0x002D07AC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5A01010\n"
    ".word 0xE59F1024\n"
    ".word 0xE2800004\n"
    ".word 0xEBFFD49B\n"
    ".word 0xE3A00000\n"
    ".word 0xE5840000\n"
    ".word 0xE5840004\n"
    ".word 0xE5840008\n"
    ".word 0xE584000C\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8010\n"
    ".word 0x007F8B3C\n"
    ".size func_002D07AC, . - func_002D07AC\n");
