/**
 * @file func_001DAA78.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001DAA78
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001DAA78\n"
    ".type func_001DAA78, %function\n"
    "func_001DAA78:\n"
    "@ 0x001DAA78: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A08001\n"
    ".word 0xE5906000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB112A7F\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB125A2A\n"
    ".word 0xE1B06000\n"
    ".word 0x0A000010\n"
    ".word 0xE3540002\n"
    ".word 0x2A000004\n"
    ".word 0xEB111B4E\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFCE079\n"
    ".word 0xEA000008\n"
    ".word 0xE1A01008\n"
    ".word 0xE2850008\n"
    ".word 0xEB126218\n"
    ".word 0xE1A00006\n"
    ".word 0xE320F000\n"
    ".word 0xEB111B40\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFCE06F\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001DAA78, . - func_001DAA78\n");
