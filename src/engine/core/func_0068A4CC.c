/**
 * @file func_0068A4CC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0068A4CC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0068A4CC\n"
    ".type func_0068A4CC, %function\n"
    "func_0068A4CC:\n"
    "@ 0x0068A4CC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF0BAA7\n"
    ".word 0xE59F200C\n"
    ".word 0xE59F100C\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF1E175\n"
    ".word 0x008CE910\n"
    ".word 0x00100000\n"
    ".word 0x002B8FA8\n"
    ".word 0xE59F0068\n"
    ".size func_0068A4CC, . - func_0068A4CC\n");
