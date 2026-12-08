/**
 * @file func_004F12D4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004F12D4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004F12D4\n"
    ".type func_004F12D4, %function\n"
    "func_004F12D4:\n"
    "@ 0x004F12D4: exact byte stream\n"
    ".word 0xE92D43F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE24DD014\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0607FC\n"
    ".word 0xE1A08000\n"
    ".word 0xE2840008\n"
    ".word 0xEB0607F9\n"
    ".word 0xE1A07000\n"
    ".word 0xE2840010\n"
    ".word 0xEB0607F6\n"
    ".word 0xE1A09000\n"
    ".word 0xE3550004\n"
    ".word 0xE3A00000\n"
    ".word 0x22840018\n"
    ".word 0x2B0607F1\n"
    ".word 0xE3A01000\n"
    ".word 0xE1CD00F0\n"
    ".word 0xE28D4008\n"
    ".word 0xE59F0030\n"
    ".word 0xE3A02001\n"
    ".word 0xE8840006\n"
    ".word 0xE1A03009\n"
    ".word 0xE5900000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A01008\n"
    ".word 0xEBFC3023\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBF08680\n"
    ".word 0xE28DD014\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD83F0\n"
    ".word 0x0081C054\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004F12D4, . - func_004F12D4\n");
