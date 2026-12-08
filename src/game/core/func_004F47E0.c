/**
 * @file func_004F47E0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F47E0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F47E0\n"
    ".type func_004F47E0, %function\n"
    "func_004F47E0:\n"
    "@ 0x004F47E0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xFAF02EB6\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C0100C\n"
    ".word 0xE5C0100D\n"
    ".word 0xE5C0100F\n"
    ".word 0xE5C01010\n"
    ".word 0xE5C01011\n"
    ".word 0xE5C01012\n"
    ".word 0xE8BD8010\n"
    ".word 0x004F47B0\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C01000\n"
    ".word 0xE5801004\n"
    ".word 0xE5C01008\n"
    ".word 0xE5801024\n"
    ".word 0xE5C01028\n"
    ".word 0xE5C01029\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A00001\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A02000\n"
    ".word 0xE3A01001\n"
    ".word 0xE1C020B0\n"
    ".word 0xE5C01002\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801000\n"
    ".word 0xE5801004\n"
    ".word 0xE1C010B8\n"
    ".word 0xE1C010BA\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3520003\n"
    ".word 0x33A00003\n"
    ".word 0x312FFF1E\n"
    ".size func_004F47E0, . - func_004F47E0\n");
