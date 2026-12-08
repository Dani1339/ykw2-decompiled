/**
 * @file func_0033818C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0033818C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0033818C\n"
    ".type func_0033818C, %function\n"
    "func_0033818C:\n"
    "@ 0x0033818C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE480104C\n"
    ".word 0xE1A00000\n"
    ".word 0xE2400028\n"
    ".word 0xEBFFFCC9\n"
    ".word 0xE8BD4010\n"
    ".word 0xE2400024\n"
    ".word 0xEA0021B2\n"
    ".word 0x007F92F4\n"
    ".size func_0033818C, . - func_0033818C\n");
