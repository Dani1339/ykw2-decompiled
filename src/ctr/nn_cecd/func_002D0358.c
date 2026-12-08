/**
 * @file func_002D0358.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x002D0358
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_002D0358\n"
    ".type func_002D0358, %function\n"
    "func_002D0358:\n"
    "@ 0x002D0358: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801044\n"
    ".word 0xEB013A63\n"
    ".word 0xE59F1024\n"
    ".word 0xE5001044\n"
    ".word 0xE240000C\n"
    ".word 0xEB01301A\n"
    ".word 0xE2400008\n"
    ".word 0xEB013018\n"
    ".word 0xE2400030\n"
    ".word 0xE1A00000\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFFD5DF\n"
    ".word 0x007F750C\n"
    ".word 0x007F72C8\n"
    ".size func_002D0358, . - func_002D0358\n");
