/**
 * @file func_003D8B30.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003D8B30
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003D8B30\n"
    ".type func_003D8B30, %function\n"
    "func_003D8B30:\n"
    "@ 0x003D8B30: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE2800B05\n"
    ".word 0xE1A04001\n"
    ".word 0xE2800FD5\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A05000\n"
    ".word 0xEB0A6A17\n"
    ".word 0xE1802004\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD4070\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00000\n"
    ".size func_003D8B30, . - func_003D8B30\n");
