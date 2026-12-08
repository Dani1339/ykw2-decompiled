/**
 * @file func_001EBDF8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001EBDF8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001EBDF8\n"
    ".type func_001EBDF8, %function\n"
    "func_001EBDF8:\n"
    "@ 0x001EBDF8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10E5A1\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12154A\n"
    ".word 0xE1B08000\n"
    ".word 0xE1A01004\n"
    ".word 0xE2872008\n"
    ".word 0xE2453001\n"
    ".word 0x0A00000B\n"
    ".word 0xE3530000\n"
    ".word 0x03A01000\n"
    ".word 0x0A000003\n"
    ".word 0xE2820008\n"
    ".word 0xEB10E611\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEB00A5A1\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFC9B91\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001EBDF8, . - func_001EBDF8\n");
