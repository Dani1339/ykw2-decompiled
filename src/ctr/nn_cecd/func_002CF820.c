/**
 * @file func_002CF820.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002CF820
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002CF820\n"
    ".type func_002CF820, %function\n"
    "func_002CF820:\n"
    "@ 0x002CF820: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE24DD068\n"
    ".word 0xE1A04000\n"
    ".word 0xE28F102C\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFFDD1A\n"
    ".word 0xE2842024\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEBFFDA77\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFFDD7D\n"
    ".word 0xE3E00000\n"
    ".word 0xE584008C\n"
    ".word 0xE28DD068\n"
    ".word 0xE8BD8010\n"
    ".word 0x00000000\n"
    ".size func_002CF820, . - func_002CF820\n");
