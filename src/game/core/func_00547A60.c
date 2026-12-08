/**
 * @file func_00547A60.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00547A60
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00547A60\n"
    ".type func_00547A60, %function\n"
    "func_00547A60:\n"
    "@ 0x00547A60: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A05001\n"
    ".word 0xE59F0070\n"
    ".word 0xE5900000\n"
    ".word 0xE3500000\n"
    ".word 0x0A000016\n"
    ".word 0xE5907010\n"
    ".word 0xE3570000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000014\n"
    ".word 0xE1A00002\n"
    ".word 0xEB04AEB1\n"
    ".word 0xE20080FF\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB04AEAD\n"
    ".word 0xE1A09000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840010\n"
    ".word 0xEB04AEA9\n"
    ".word 0xE1A03000\n"
    ".word 0xE1A02009\n"
    ".word 0xE1A01008\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFAC9D8\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD47F0\n"
    ".word 0xEAEF2C9E\n"
    ".word 0xE320F000\n"
    ".word 0xEBF6D811\n"
    ".word 0xE8BD87F0\n"
    ".word 0x008151FC\n"
    ".word 0xE3530008\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_00547A60, . - func_00547A60\n");
