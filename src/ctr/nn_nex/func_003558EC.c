/**
 * @file func_003558EC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003558EC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003558EC\n"
    ".type func_003558EC, %function\n"
    "func_003558EC:\n"
    "@ 0x003558EC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE48010DC\n"
    ".word 0xEB002CD2\n"
    ".word 0xE24000D0\n"
    ".word 0xE1A00000\n"
    ".word 0xE8BD4010\n"
    ".word 0xE240000C\n"
    ".word 0xEAFFABDA\n"
    ".word 0x007F99B0\n"
    ".size func_003558EC, . - func_003558EC\n");
