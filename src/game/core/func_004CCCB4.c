/**
 * @file func_004CCCB4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004CCCB4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004CCCB4\n"
    ".type func_004CCCB4, %function\n"
    "func_004CCCB4:\n"
    "@ 0x004CCCB4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB056272\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2860008\n"
    ".word 0xEB05626E\n"
    ".word 0xE3550001\n"
    ".word 0x93500002\n"
    ".word 0x8A00000B\n"
    ".word 0xE59F1038\n"
    ".word 0xE5913000\n"
    ".word 0xE3530000\n"
    ".word 0x0A000007\n"
    ".word 0xE6AF1070\n"
    ".word 0xE2830E5D\n"
    ".word 0xE6AF2075\n"
    ".word 0xEB053E5C\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01001\n"
    ".word 0xEAF117E5\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD41F0\n"
    ".word 0xE3A01000\n"
    ".word 0xEAF117E1\n"
    ".word 0x00815178\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_004CCCB4, . - func_004CCCB4\n");
