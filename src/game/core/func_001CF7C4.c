/**
 * @file func_001CF7C4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CF7C4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CF7C4\n"
    ".type func_001CF7C4, %function\n"
    "func_001CF7C4:\n"
    "@ 0x001CF7C4: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB115730\n"
    ".word 0xE5951004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12870A\n"
    ".word 0xE3500000\n"
    ".word 0x0A000003\n"
    ".word 0xE5D0118F\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFD0D2B\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".size func_001CF7C4, . - func_001CF7C4\n");
