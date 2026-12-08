/**
 * @file func_0036C558.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0036C558
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036C558\n"
    ".type func_0036C558, %function\n"
    "func_0036C558:\n"
    "@ 0x0036C558: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05002\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F2024\n"
    ".word 0xE5A42080\n"
    ".word 0xE5841004\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2101102\n"
    ".word 0x4A000002\n"
    ".word 0xE5940008\n"
    ".word 0xE5850000\n"
    ".word 0xE5940004\n"
    ".word 0xE8BD8070\n"
    ".word 0x002A0040\n"
    ".size func_0036C558, . - func_0036C558\n");
