/**
 * @file func_004F22F8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F22F8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F22F8\n"
    ".type func_004F22F8, %function\n"
    "func_004F22F8:\n"
    "@ 0x004F22F8: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB060495\n"
    ".word 0xEBFB0500\n"
    ".word 0xE3500000\n"
    ".word 0x13A01000\n"
    ".word 0x1BFBC159\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBF0828C\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8010\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004F22F8, . - func_004F22F8\n");
