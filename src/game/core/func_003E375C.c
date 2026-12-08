/**
 * @file func_003E375C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003E375C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E375C\n"
    ".type func_003E375C, %function\n"
    "func_003E375C:\n"
    "@ 0x003E375C: exact byte stream\n"
    ".word 0xE92D40F8\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB0907C7\n"
    ".word 0xE3550001\n"
    ".word 0xE3A01000\n"
    ".word 0xE58D0000\n"
    ".word 0x9A000003\n"
    ".word 0xE1A01007\n"
    ".word 0xE2840008\n"
    ".word 0xEB0907C0\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A0000D\n"
    ".word 0xEBFEBBD4\n"
    ".word 0xE2201001\n"
    ".word 0xE1A00006\n"
    ".word 0xEBF4BD40\n"
    ".word 0xE8BD80F8\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_003E375C, . - func_003E375C\n");
