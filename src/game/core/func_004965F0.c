/**
 * @file func_004965F0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004965F0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004965F0\n"
    ".type func_004965F0, %function\n"
    "func_004965F0:\n"
    "@ 0x004965F0: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xFAF1A732\n"
    ".word 0xE3A01000\n"
    ".word 0xE5E0101C\n"
    ".word 0xE2402040\n"
    ".word 0xE5C01001\n"
    ".word 0xE5C01002\n"
    ".word 0xE5C01003\n"
    ".word 0xE5C01004\n"
    ".word 0xE5E01005\n"
    ".word 0xE5C01001\n"
    ".word 0xE5C01002\n"
    ".word 0xE5C01003\n"
    ".word 0xE5C01004\n"
    ".word 0xE5C2104A\n"
    ".word 0xE5C2104B\n"
    ".word 0xE5C2104C\n"
    ".word 0xE5C2104D\n"
    ".word 0xE1A00002\n"
    ".word 0xE5C2104E\n"
    ".word 0xE8BD8010\n"
    ".word 0x004F4834\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C01010\n"
    ".word 0xE5C01011\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A01000\n"
    ".word 0xE5C01004\n"
    ".word 0xE12FFF1E\n"
    ".word 0xE3A01000\n"
    ".word 0xE5801000\n"
    ".word 0xE3E02000\n"
    ".word 0xE5801004\n"
    ".word 0xE1C020B8\n"
    ".word 0xE1C010BA\n"
    ".word 0xE580200C\n"
    ".word 0xE5802010\n"
    ".word 0xE12FFF1E\n"
    ".size func_004965F0, . - func_004965F0\n");
