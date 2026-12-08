/**
 * @file func_001D327C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001D327C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D327C\n"
    ".type func_001D327C, %function\n"
    "func_001D327C:\n"
    "@ 0x001D327C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB114880\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB127829\n"
    ".word 0xE1B08000\n"
    ".word 0xE2453001\n"
    ".word 0x13530000\n"
    ".word 0xE1A01004\n"
    ".word 0xE2872008\n"
    ".word 0x03A00000\n"
    ".word 0x0A000007\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12801A\n"
    ".word 0xE1A00008\n"
    ".word 0xEB0103A4\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFCFE72\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001D327C, . - func_001D327C\n");
