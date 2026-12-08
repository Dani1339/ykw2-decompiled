/**
 * @file func_0061406C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0061406C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0061406C\n"
    ".type func_0061406C, %function\n"
    "func_0061406C:\n"
    "@ 0x0061406C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE2804A02\n"
    ".word 0xE59402D8\n"
    ".word 0xEB007410\n"
    ".word 0xE59422D8\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB035CD9\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3510006\n"
    ".word 0xA3A00000\n"
    ".word 0xA12FFF1E\n"
    ".size func_0061406C, . - func_0061406C\n");
