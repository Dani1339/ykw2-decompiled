/**
 * @file func_0039191C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0039191C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0039191C\n"
    ".type func_0039191C, %function\n"
    "func_0039191C:\n"
    "@ 0x0039191C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE4801120\n"
    ".word 0xEBFFF5D4\n"
    ".word 0xE59F2010\n"
    ".word 0xE3A01003\n"
    ".word 0xE5202120\n"
    ".word 0xE5C0109B\n"
    ".word 0xE8BD8010\n"
    ".word 0x007FA548\n"
    ".word 0x007FA098\n"
    ".size func_0039191C, . - func_0039191C\n");
