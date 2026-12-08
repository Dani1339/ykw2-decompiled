/**
 * @file func_0038476C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0038476C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0038476C\n"
    ".type func_0038476C, %function\n"
    "func_0038476C:\n"
    "@ 0x0038476C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE3A00823\n"
    ".word 0xE5A40080\n"
    ".word 0xE59F0014\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE8BD8010\n"
    ".word 0x0083ECFC\n"
    ".size func_0038476C, . - func_0038476C\n");
