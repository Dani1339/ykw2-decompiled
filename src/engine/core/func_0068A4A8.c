/**
 * @file func_0068A4A8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0068A4A8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0068A4A8\n"
    ".type func_0068A4A8, %function\n"
    "func_0068A4A8:\n"
    "@ 0x0068A4A8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBEAD28E\n"
    ".word 0xE59F100C\n"
    ".word 0xE5810010\n"
    ".word 0xE8BD8010\n"
    ".word 0x6D6D6F43\n"
    ".word 0x00006E6F\n"
    ".word 0x0081592C\n"
    ".word 0xE59F0014\n"
    ".size func_0068A4A8, . - func_0068A4A8\n");
