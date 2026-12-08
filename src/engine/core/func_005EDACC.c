/**
 * @file func_005EDACC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005EDACC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005EDACC\n"
    ".type func_005EDACC, %function\n"
    "func_005EDACC:\n"
    "@ 0x005EDACC: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A000001\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAEE25DB\n"
    ".word 0xE320F000\n"
    ".word 0xEBEE263C\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".size func_005EDACC, . - func_005EDACC\n");
