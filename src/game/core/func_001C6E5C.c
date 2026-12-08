/**
 * @file func_001C6E5C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C6E5C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C6E5C\n"
    ".type func_001C6E5C, %function\n"
    "func_001C6E5C:\n"
    "@ 0x001C6E5C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05001\n"
    ".word 0xE5906000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB117987\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB12A932\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xEB12B7E3\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB117A41\n"
    ".word 0xE3A01001\n"
    ".word 0xEA000004\n"
    ".word 0xED9F0A07\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB117A3B\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD2F7A\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0x00000000\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C6E5C, . - func_001C6E5C\n");
