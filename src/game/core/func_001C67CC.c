/**
 * @file func_001C67CC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C67CC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C67CC\n"
    ".type func_001C67CC, %function\n"
    "func_001C67CC:\n"
    "@ 0x001C67CC: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A08001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE24DD008\n"
    ".word 0xE5910004\n"
    ".word 0xE5905000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB117B29\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB12AAD4\n"
    ".word 0xE1B05000\n"
    ".word 0x0A000011\n"
    ".word 0xE1A0600D\n"
    ".word 0xE1A01008\n"
    ".word 0xE2840008\n"
    ".word 0xEB12B2C8\n"
    ".word 0xEEF00A40\n"
    ".word 0xE1A01008\n"
    ".word 0xE2840010\n"
    ".word 0xEEB08A60\n"
    ".word 0xEB12B2C3\n"
    ".word 0xED8D8A00\n"
    ".word 0xED8D0A01\n"
    ".word 0xE1A01006\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFD601D\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD3118\n"
    ".word 0xE3A00001\n"
    ".word 0xE28DD008\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C67CC, . - func_001C67CC\n");
