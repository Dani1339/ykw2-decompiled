/**
 * @file func_0054D770.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0054D770
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0054D770\n"
    ".type func_0054D770, %function\n"
    "func_0054D770:\n"
    "@ 0x0054D770: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE3A010FF\n"
    ".word 0xE5922000\n"
    ".word 0xE3520000\n"
    ".word 0x0A000005\n"
    ".word 0xE5922010\n"
    ".word 0xE3520000\n"
    ".word 0x13A01E31\n"
    ".word 0x119110B2\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAEF156E\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6C0E1\n"
    ".size func_0054D770, . - func_0054D770\n");
