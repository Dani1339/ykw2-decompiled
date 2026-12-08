/**
 * @file func_00576470.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00576470
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00576470\n"
    ".type func_00576470, %function\n"
    "func_00576470:\n"
    "@ 0x00576470: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xE5D01021\n"
    ".word 0xE3510000\n"
    ".word 0x1A000004\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01001\n"
    ".word 0xEAFB8197\n"
    ".word 0xE320F000\n"
    ".word 0xEBF61DA2\n"
    ".word 0xE8BD8010\n"
    ".word 0x008151AC\n"
    ".word 0xE59F108C\n"
    ".size func_00576470, . - func_00576470\n");
