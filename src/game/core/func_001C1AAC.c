/**
 * @file func_001C1AAC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C1AAC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C1AAC\n"
    ".type func_001C1AAC, %function\n"
    "func_001C1AAC:\n"
    "@ 0x001C1AAC: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB118E76\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12BE50\n"
    ".word 0xE1B01000\n"
    ".word 0x0A000006\n"
    ".word 0xE5940004\n"
    ".word 0xE5900000\n"
    ".word 0xEB11375C\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFD446E\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD8070\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C1AAC, . - func_001C1AAC\n");
