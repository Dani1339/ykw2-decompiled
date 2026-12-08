/**
 * @file func_001E17A4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E17A4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E17A4\n"
    ".type func_001E17A4, %function\n"
    "func_001E17A4:\n"
    "@ 0x001E17A4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB110F38\n"
    ".word 0xE5951004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB123EE1\n"
    ".word 0xE3500000\n"
    ".word 0xE3A05000\n"
    ".word 0x0A000006\n"
    ".word 0xEB00D0E9\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFCC52F\n"
    ".word 0xE3A05001\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001E17A4, . - func_001E17A4\n");
