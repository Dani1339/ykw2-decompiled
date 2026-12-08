/**
 * @file func_002B980C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002B980C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002B980C\n"
    ".type func_002B980C, %function\n"
    "func_002B980C:\n"
    "@ 0x002B980C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F2030\n"
    ".word 0xE3A01000\n"
    ".word 0xE5A42080\n"
    ".word 0xE3A02020\n"
    ".word 0xE5840010\n"
    ".word 0xE59F0020\n"
    ".word 0xE584100C\n"
    ".word 0xE5842004\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE8BD8010\n"
    ".word 0x00300004\n"
    ".word 0x00829A6C\n"
    ".size func_002B980C, . - func_002B980C\n");
