/**
 * @file func_00146F18.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00146F18
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00146F18\n"
    ".type func_00146F18, %function\n"
    "func_00146F18:\n"
    "@ 0x00146F18: exact byte stream\n"
    ".word 0xE92D4013\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F1024\n"
    ".word 0xE5A41080\n"
    ".word 0xE5DD1004\n"
    ".word 0xE5C41004\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE28DD008\n"
    ".word 0xE8BD8010\n"
    ".word 0x00200040\n"
    ".size func_00146F18, . - func_00146F18\n");
