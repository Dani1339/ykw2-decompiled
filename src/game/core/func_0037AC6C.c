/**
 * @file func_0037AC6C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0037AC6C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0037AC6C\n"
    ".type func_0037AC6C, %function\n"
    "func_0037AC6C:\n"
    "@ 0x0037AC6C: exact byte stream\n"
    ".word 0xE92D4038\n"
    ".word 0xE1A04000\n"
    ".word 0xEBF6B78C\n"
    ".word 0xE1A0100D\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF6F867\n"
    ".word 0xE1A0100F\n"
    ".word 0xE1B02FA0\n"
    ".word 0x1BF6B3E4\n"
    ".word 0xEBF6B877\n"
    ".word 0xE1DD00D0\n"
    ".word 0xE8BD8038\n"
    ".size func_0037AC6C, . - func_0037AC6C\n");
