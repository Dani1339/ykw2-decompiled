/**
 * @file func_002C56C8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002C56C8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002C56C8\n"
    ".type func_002C56C8, %function\n"
    "func_002C56C8:\n"
    "@ 0x002C56C8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F1020\n"
    ".word 0xE5A41080\n"
    ".word 0xE5840004\n"
    ".word 0xE59F0018\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE8BD8010\n"
    ".word 0x00070040\n"
    ".word 0x0082876C\n"
    ".size func_002C56C8, . - func_002C56C8\n");
