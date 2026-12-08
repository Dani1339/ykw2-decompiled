/**
 * @file func_00143F4C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00143F4C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00143F4C\n"
    ".type func_00143F4C, %function\n"
    "func_00143F4C:\n"
    "@ 0x00143F4C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xFAFEF0DB\n"
    ".word 0xE2404008\n"
    ".word 0xE1A00004\n"
    ".word 0xE3A010A8\n"
    ".word 0xEB06F2DF\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD8010\n"
    ".size func_00143F4C, . - func_00143F4C\n");
