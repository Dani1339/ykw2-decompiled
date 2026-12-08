/**
 * @file func_001742F4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001742F4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001742F4\n"
    ".type func_001742F4, %function\n"
    "func_001742F4:\n"
    "@ 0x001742F4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xEE1D4F70\n"
    ".word 0xE59F5028\n"
    ".word 0xE3A0C000\n"
    ".word 0xE5A45080\n"
    ".word 0xE2846004\n"
    ".word 0xE5841010\n"
    ".word 0xE886100C\n"
    ".word 0xE5900000\n"
    ".word 0xEF000032\n"
    ".word 0xE2001102\n"
    ".word 0xE3510000\n"
    ".word 0xA5940004\n"
    ".word 0xE8BD8070\n"
    ".word 0x00080082\n"
    ".size func_001742F4, . - func_001742F4\n");
