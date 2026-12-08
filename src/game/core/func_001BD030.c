/**
 * @file func_001BD030.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001BD030
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BD030\n"
    ".type func_001BD030, %function\n"
    "func_001BD030:\n"
    "@ 0x001BD030: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A07003\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11A113\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12D0ED\n"
    ".word 0xE1A08000\n"
    ".word 0xE3570001\n"
    ".word 0xE2850008\n"
    ".word 0xE1A01004\n"
    ".word 0x03A00000\n"
    ".word 0x0A00000E\n"
    ".word 0xE5912004\n"
    ".word 0xE5924000\n"
    ".word 0xEB11A105\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB12D430\n"
    ".word 0xE1A02000\n"
    ".word 0xE3A03000\n"
    ".word 0xE1A01008\n"
    ".word 0xE1A00004\n"
    ".word 0xEB1144F6\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFD56FF\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001BD030, . - func_001BD030\n");
