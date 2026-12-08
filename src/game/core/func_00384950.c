/**
 * @file func_00384950.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00384950
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00384950\n"
    ".type func_00384950, %function\n"
    "func_00384950:\n"
    "@ 0x00384950: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE2844080\n"
    ".word 0xE59F1024\n"
    ".word 0xE5840008\n"
    ".word 0xE59F0020\n"
    ".word 0xE3A02000\n"
    ".word 0xE8840006\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE8BD8010\n"
    ".word 0x00030002\n"
    ".word 0x0083ECFC\n"
    ".size func_00384950, . - func_00384950\n");
