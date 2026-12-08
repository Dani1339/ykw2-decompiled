/**
 * @file func_005C45B4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005C45B4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005C45B4\n"
    ".type func_005C45B4, %function\n"
    "func_005C45B4:\n"
    "@ 0x005C45B4: exact byte stream\n"
    ".word 0xE2800038\n"
    ".word 0xE92D4010\n"
    ".word 0xEB00045E\n"
    ".word 0xE2404038\n"
    ".word 0xE2400034\n"
    ".word 0xEB0024D3\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFFFF32\n"
    ".word 0xE8BD8010\n"
    ".size func_005C45B4, . - func_005C45B4\n");
