/**
 * @file func_0064623C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x0064623C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_0064623C\n"
    ".type func_0064623C, %function\n"
    "func_0064623C:\n"
    "@ 0x0064623C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5910000\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000C\n"
    ".word 0xE5D10002\n"
    ".word 0xE1B01220\n"
    ".word 0x0A000008\n"
    ".word 0xE3510001\n"
    ".word 0x1A000006\n"
    ".word 0xE200000F\n"
    ".word 0xEBFD7BC2\n"
    ".word 0xE1B01000\n"
    ".word 0x4A000002\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFFB09C\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD8010\n"
    ".size func_0064623C, . - func_0064623C\n");
