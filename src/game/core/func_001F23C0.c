/**
 * @file func_001F23C0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F23C0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F23C0\n"
    ".type func_001F23C0, %function\n"
    "func_001F23C0:\n"
    "@ 0x001F23C0: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10CC2F\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11FBD8\n"
    ".word 0xE1B08000\n"
    ".word 0xE2451001\n"
    ".word 0xE2877008\n"
    ".word 0x0A000001\n"
    ".word 0xE3510002\n"
    ".word 0x2A000001\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00007\n"
    ".word 0xEB10CC1F\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEB10D6B9\n"
    ".word 0xE1A01004\n"
    ".word 0xE2870008\n"
    ".word 0xEB10CCDC\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFC821B\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001F23C0, . - func_001F23C0\n");
