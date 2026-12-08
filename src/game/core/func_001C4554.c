/**
 * @file func_001C4554.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C4554
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C4554\n"
    ".type func_001C4554, %function\n"
    "func_001C4554:\n"
    "@ 0x001C4554: exact byte stream\n"
    ".word 0xE92D40F8\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1183CC\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12B375\n"
    ".word 0xE1B05000\n"
    ".word 0x0A000011\n"
    ".word 0xE5940004\n"
    ".word 0xE1A0400D\n"
    ".word 0xE3A01000\n"
    ".word 0xE5900000\n"
    ".word 0xE2800B02\n"
    ".word 0xE2800F8A\n"
    ".word 0xE1A07000\n"
    ".word 0xEBFD68C9\n"
    ".word 0xE3500000\n"
    ".word 0x01A00007\n"
    ".word 0xE58D0000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00005\n"
    ".word 0xEB013DBC\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFD39B9\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD80F8\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C4554, . - func_001C4554\n");
