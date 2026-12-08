/**
 * @file func_0068EB9C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0068EB9C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0068EB9C\n"
    ".type func_0068EB9C, %function\n"
    "func_0068EB9C:\n"
    "@ 0x0068EB9C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xEBF2CA1A\n"
    ".word 0xE59F200C\n"
    ".word 0xE59F100C\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF1CFC1\n"
    ".word 0x008FDAF8\n"
    ".word 0x00100000\n"
    ".word 0x0034142C\n"
    ".size func_0068EB9C, . - func_0068EB9C\n");
