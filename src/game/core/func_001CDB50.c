/**
 * @file func_001CDB50.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CDB50
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CDB50\n"
    ".type func_001CDB50, %function\n"
    "func_001CDB50:\n"
    "@ 0x001CDB50: exact byte stream\n"
    ".word 0xE92D43F8\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A0400D\n"
    ".word 0xE1A08000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A09001\n"
    ".word 0xE5907000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB115EC8\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A01009\n"
    ".word 0xE2850008\n"
    ".word 0xEB115EC4\n"
    ".word 0xE1CD60B0\n"
    ".word 0xE1CD00B2\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFE81E2\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD1442\n"
    ".word 0xE8BD83F8\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001CDB50, . - func_001CDB50\n");
