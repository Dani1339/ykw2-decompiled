/**
 * @file func_0016AC5C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0016AC5C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0016AC5C\n"
    ".type func_0016AC5C, %function\n"
    "func_0016AC5C:\n"
    "@ 0x0016AC5C: exact byte stream\n"
    ".word 0xE92D4037\n"
    ".word 0xE1A05002\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F102C\n"
    ".word 0xE5A41080\n"
    ".word 0xE1DD10B4\n"
    ".word 0xE1C410B4\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2101102\n"
    ".word 0x4A000002\n"
    ".word 0xE5D40008\n"
    ".word 0xE5C50000\n"
    ".word 0xE5940004\n"
    ".word 0xE28DD00C\n"
    ".word 0xE8BD8030\n"
    ".word 0x00020040\n"
    ".size func_0016AC5C, . - func_0016AC5C\n");
