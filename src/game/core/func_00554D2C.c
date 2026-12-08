/**
 * @file func_00554D2C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00554D2C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00554D2C\n"
    ".type func_00554D2C, %function\n"
    "func_00554D2C:\n"
    "@ 0x00554D2C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A000004\n"
    ".word 0xE1A00002\n"
    ".word 0xEB047A08\n"
    ".word 0xEBFB0314\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE8BD4010\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEEF7D6\n"
    ".size func_00554D2C, . - func_00554D2C\n");
