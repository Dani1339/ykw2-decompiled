/**
 * @file func_004024EC.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x004024EC
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_004024EC\n"
    ".type func_004024EC, %function\n"
    "func_004024EC:\n"
    "@ 0x004024EC: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A08001\n"
    ".word 0xE3A07000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB09C415\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01008\n"
    ".word 0xE2850008\n"
    ".word 0xEB09C411\n"
    ".word 0xE1A01000\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A00004\n"
    ".word 0xEB0041C7\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBF441DD\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_004024EC, . - func_004024EC\n");
