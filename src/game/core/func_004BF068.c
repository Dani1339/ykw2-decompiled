/**
 * @file func_004BF068.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004BF068
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004BF068\n"
    ".type func_004BF068, %function\n"
    "func_004BF068:\n"
    "@ 0x004BF068: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE3A01000\n"
    ".word 0xE5922000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000004\n"
    ".word 0xE5922010\n"
    ".word 0xE3520000\n"
    ".word 0x15D21061\n"
    ".word 0xE8BD4010\n"
    ".word 0xEA03DE3B\n"
    ".word 0xE320F000\n"
    ".word 0xEBF8FAA4\n"
    ".size func_004BF068, . - func_004BF068\n");
