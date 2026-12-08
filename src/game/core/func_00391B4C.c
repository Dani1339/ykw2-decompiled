/**
 * @file func_00391B4C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00391B4C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00391B4C\n"
    ".type func_00391B4C, %function\n"
    "func_00391B4C:\n"
    "@ 0x00391B4C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0x0A000004\n"
    ".word 0xE1A02001\n"
    ".word 0xE1A01003\n"
    ".word 0xEB0A2181\n"
    ".word 0xE1A00FC0\n"
    ".word 0xE2800001\n"
    ".word 0xE8BD8010\n"
    ".size func_00391B4C, . - func_00391B4C\n");
