/**
 * @file func_005475C8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x005475C8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_005475C8\n"
    ".type func_005475C8, %function\n"
    "func_005475C8:\n"
    "@ 0x005475C8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0377AD\n"
    ".word 0xE1A01000\n"
    ".word 0xE59F0054\n"
    ".word 0xEBF99C13\n"
    ".word 0xE1B04000\n"
    ".word 0x0A00000E\n"
    ".word 0xE59F0044\n"
    ".word 0xE5941004\n"
    ".word 0xEBF99C47\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE3550001\n"
    ".word 0x9A000003\n"
    ".word 0xE5D0201F\n"
    ".word 0xE1A01007\n"
    ".word 0xE2860008\n"
    ".word 0xEB037898\n"
    ".word 0xE5941004\n"
    ".word 0xE1A00008\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAEF2D9E\n"
    ".word 0xE1A00008\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAEF2D9A\n"
    ".word 0x008156D8\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_005475C8, . - func_005475C8\n");
