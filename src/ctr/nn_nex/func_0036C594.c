/**
 * @file func_0036C594.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0036C594
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0036C594\n"
    ".type func_0036C594, %function\n"
    "func_0036C594:\n"
    "@ 0x0036C594: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F3020\n"
    ".word 0xE5A43080\n"
    ".word 0xE284C004\n"
    ".word 0xE88C0006\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE8BD8010\n"
    ".word 0x00280080\n"
    ".size func_0036C594, . - func_0036C594\n");
