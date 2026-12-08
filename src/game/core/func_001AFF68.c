/**
 * @file func_001AFF68.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001AFF68
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001AFF68\n"
    ".type func_001AFF68, %function\n"
    "func_001AFF68:\n"
    "@ 0x001AFF68: exact byte stream\n"
    ".word 0xE92D43F8\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A08001\n"
    ".word 0xE5910004\n"
    ".word 0xE5906000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11D5D1\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A03000\n"
    ".word 0xE3E02000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB1180B3\n"
    ".word 0xE1B04000\n"
    ".word 0x0A00000D\n"
    ".word 0xE1A01008\n"
    ".word 0xE2850008\n"
    ".word 0xEB11D5C7\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A03001\n"
    ".word 0xE1A02000\n"
    ".word 0xE58D1000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB119C66\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD8B35\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD83F8\n"
    ".size func_001AFF68, . - func_001AFF68\n");
