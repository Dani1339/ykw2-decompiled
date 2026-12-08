/**
 * @file func_001F5C7C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F5C7C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F5C7C\n"
    ".type func_001F5C7C, %function\n"
    "func_001F5C7C:\n"
    "@ 0x001F5C7C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10BE00\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11EDA9\n"
    ".word 0xE1B08000\n"
    ".word 0xE2453001\n"
    ".word 0x13530000\n"
    ".word 0xE1A01004\n"
    ".word 0xE2872008\n"
    ".word 0xE3A00000\n"
    ".word 0x0A000008\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10BDF2\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEB007F60\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFC73F1\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001F5C7C, . - func_001F5C7C\n");
