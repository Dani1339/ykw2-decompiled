/**
 * @file func_0055130C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0055130C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0055130C\n"
    ".type func_0055130C, %function\n"
    "func_0055130C:\n"
    "@ 0x0055130C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000008\n"
    ".word 0xE5900010\n"
    ".word 0xE3500000\n"
    ".word 0x0A000004\n"
    ".word 0xE3A01001\n"
    ".word 0xE3A020FF\n"
    ".word 0xE2800066\n"
    ".word 0xEBF29FEE\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6B1F8\n"
    ".word 0x0081527C\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_0055130C, . - func_0055130C\n");
