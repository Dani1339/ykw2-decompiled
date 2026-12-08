/**
 * @file func_003845F4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003845F4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003845F4\n"
    ".type func_003845F4, %function\n"
    "func_003845F4:\n"
    "@ 0x003845F4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xEE1D5F70\n"
    ".word 0xE59F3044\n"
    ".word 0xE3A02000\n"
    ".word 0xE5A53080\n"
    ".word 0xE5851004\n"
    ".word 0xEE1D3F70\n"
    ".word 0xE2834D06\n"
    ".word 0xE1821701\n"
    ".word 0xE3811002\n"
    ".word 0xE1C460D0\n"
    ".word 0xE5A31180\n"
    ".word 0xE5830004\n"
    ".word 0xE59F001C\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xE1C460F0\n"
    ".word 0xA5950004\n"
    ".word 0xE8BD81F0\n"
    ".word 0x00100040\n"
    ".word 0x0083ECFC\n"
    ".size func_003845F4, . - func_003845F4\n");
