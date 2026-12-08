/**
 * @file func_004CB47C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CB47C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CB47C\n"
    ".type func_004CB47C, %function\n"
    "func_004CB47C:\n"
    "@ 0x004CB47C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE5911000\n"
    ".word 0xE3510000\n"
    ".word 0x0A000006\n"
    ".word 0xE5911010\n"
    ".word 0xE3510000\n"
    ".word 0x0A000005\n"
    ".word 0xE1D110FE\n"
    ".word 0xEBF11E03\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE320F000\n"
    ".word 0xEBF8C99E\n"
    ".word 0xE3A01000\n"
    ".word 0xEBF11DFD\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0x00815324\n"
    ".size func_004CB47C, . - func_004CB47C\n");
