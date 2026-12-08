/**
 * @file func_001C1E74.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C1E74
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C1E74\n"
    ".type func_001C1E74, %function\n"
    "func_001C1E74:\n"
    "@ 0x001C1E74: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05001\n"
    ".word 0xE5906000\n"
    ".word 0xE2820008\n"
    ".word 0xEB118E00\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB118DFC\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A03008\n"
    ".word 0xE3A020FF\n"
    ".word 0xE1A00006\n"
    ".word 0xEB114332\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00007\n"
    ".word 0xEB010972\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C1E74, . - func_001C1E74\n");
