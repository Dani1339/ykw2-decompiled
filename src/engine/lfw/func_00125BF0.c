/**
 * @file func_00125BF0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00125BF0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00125BF0\n"
    ".type func_00125BF0, %function\n"
    "func_00125BF0:\n"
    "@ 0x00125BF0: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05003\n"
    ".word 0xE3E00000\n"
    ".word 0xE2846010\n"
    ".word 0xE3A03000\n"
    ".word 0xE584000C\n"
    ".word 0xE8860009\n"
    ".word 0xE6FF2072\n"
    ".word 0xE1A00004\n"
    ".word 0xEB005FC4\n"
    ".word 0xE3500000\n"
    ".word 0x0A000013\n"
    ".word 0xE1D400B8\n"
    ".word 0xE3500000\n"
    ".word 0x13A01000\n"
    ".word 0x0A00000D\n"
    ".word 0x21C420D0\n"
    ".word 0x33A01000\n"
    ".word 0x20212193\n"
    ".word 0xE5911000\n"
    ".word 0xE584100C\n"
    ".word 0xE2401001\n"
    ".word 0xE6FF2071\n"
    ".word 0xE1500002\n"
    ".word 0x85940004\n"
    ".word 0x85942000\n"
    ".word 0x93A00000\n"
    ".word 0x80202190\n"
    ".word 0xE5900000\n"
    ".word 0xE5840010\n"
    ".word 0xE3A00001\n"
    ".word 0xE5845014\n"
    ".word 0xE8BD8070\n"
    ".size func_00125BF0, . - func_00125BF0\n");
