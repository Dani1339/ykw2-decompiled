/**
 * @file func_0023CC0C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0023CC0C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0023CC0C\n"
    ".type func_0023CC0C, %function\n"
    "func_0023CC0C:\n"
    "@ 0x0023CC0C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000001\n"
    ".word 0xE580103C\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x0082D2A4\n"
    ".size func_0023CC0C, . - func_0023CC0C\n");
