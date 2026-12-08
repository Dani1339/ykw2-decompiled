/**
 * @file func_002CBE48.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002CBE48
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002CBE48\n"
    ".type func_002CBE48, %function\n"
    "func_002CBE48:\n"
    "@ 0x002CBE48: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801044\n"
    ".word 0xEB014162\n"
    ".word 0xE59F1024\n"
    ".word 0xE5001044\n"
    ".word 0xE240000C\n"
    ".word 0xEB01415E\n"
    ".word 0xE2400008\n"
    ".word 0xEB01415C\n"
    ".word 0xE2400030\n"
    ".word 0xE1A00000\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFFE723\n"
    ".word 0x007F729C\n"
    ".word 0x007F72C8\n"
    ".word 0xE59F101C\n"
    ".size func_002CBE48, . - func_002CBE48\n");
