/**
 * @file func_001DAEA4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001DAEA4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001DAEA4\n"
    ".type func_001DAEA4, %function\n"
    "func_001DAEA4:\n"
    "@ 0x001DAEA4: exact byte stream\n"
    ".word 0xE92D47F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A05001\n"
    ".word 0xE5910004\n"
    ".word 0xE5906000\n"
    ".word 0xE2820010\n"
    ".word 0xEB12615B\n"
    ".word 0xE1A09000\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB1129F0\n"
    ".word 0xE20070FF\n"
    ".word 0xE1A01005\n"
    ".word 0xE1A00004\n"
    ".word 0xEB1129EC\n"
    ".word 0xE6AF1070\n"
    ".word 0xE1A03009\n"
    ".word 0xE1A02007\n"
    ".word 0xE1A00006\n"
    ".word 0xEB020A9D\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFCDF6A\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD87F0\n"
    ".word 0xE3530003\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001DAEA4, . - func_001DAEA4\n");
