/**
 * @file func_00613FB0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00613FB0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00613FB0\n"
    ".type func_00613FB0, %function\n"
    "func_00613FB0:\n"
    "@ 0x00613FB0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE2804A02\n"
    ".word 0xE59402D4\n"
    ".word 0xEB0072EE\n"
    ".word 0xE59422D4\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB035CBB\n"
    ".word 0xE8BD8010\n"
    ".size func_00613FB0, . - func_00613FB0\n");
