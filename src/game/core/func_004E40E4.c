/**
 * @file func_004E40E4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004E40E4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004E40E4\n"
    ".type func_004E40E4, %function\n"
    "func_004E40E4:\n"
    "@ 0x004E40E4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0504E7\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840008\n"
    ".word 0xEB063D14\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00011\n"
    ".word 0xE6FF1070\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFCACDE\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD41F0\n"
    ".word 0xEAF0BADF\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004E40E4, . - func_004E40E4\n");
