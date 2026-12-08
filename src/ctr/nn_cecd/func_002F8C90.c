/**
 * @file func_002F8C90.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002F8C90
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002F8C90\n"
    ".type func_002F8C90, %function\n"
    "func_002F8C90:\n"
    "@ 0x002F8C90: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE59FC034\n"
    ".word 0xE24DD010\n"
    ".word 0xE3A01002\n"
    ".word 0xE58012D0\n"
    ".word 0xE89C1008\n"
    ".word 0xE28F2024\n"
    ".word 0xE59F4024\n"
    ".word 0xE58D200C\n"
    ".word 0xE28D2004\n"
    ".word 0xE58D4000\n"
    ".word 0xE1A0100D\n"
    ".word 0xE8821008\n"
    ".word 0xEBFFCC70\n"
    ".word 0xE28DD010\n"
    ".word 0xE8BD8010\n"
    ".word 0x00732CD4\n"
    ".word 0x00000000\n"
    ".word 0x007F6FA8\n"
    ".size func_002F8C90, . - func_002F8C90\n");
