/**
 * @file func_002ED2B8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002ED2B8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002ED2B8\n"
    ".type func_002ED2B8, %function\n"
    "func_002ED2B8:\n"
    "@ 0x002ED2B8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801054\n"
    ".word 0xEB00BC46\n"
    ".word 0xE59F1028\n"
    ".word 0xE5001054\n"
    ".word 0xE2400020\n"
    ".word 0xEB00B85D\n"
    ".word 0xE59F101C\n"
    ".word 0xE5001034\n"
    ".word 0xE240000C\n"
    ".word 0xEB00BC3E\n"
    ".word 0xE8BD4010\n"
    ".word 0xE2400028\n"
    ".word 0xEAFF6206\n"
    ".word 0x007F70B4\n"
    ".word 0x007F7D40\n"
    ".word 0x007F6E0C\n"
    ".size func_002ED2B8, . - func_002ED2B8\n");
