/**
 * @file func_0036C5C8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0036C5C8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036C5C8\n"
    ".type func_0036C5C8, %function\n"
    "func_0036C5C8:\n"
    "@ 0x0036C5C8: exact byte stream\n"
    ".word 0xE92D4037\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F2028\n"
    ".word 0xE5A42080\n"
    ".word 0xE5841004\n"
    ".word 0xE5DD1008\n"
    ".word 0xE5C41008\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE28DD00C\n"
    ".word 0xE8BD8030\n"
    ".word 0x00150080\n"
    ".size func_0036C5C8, . - func_0036C5C8\n");
