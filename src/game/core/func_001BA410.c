/**
 * @file func_001BA410.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001BA410
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001BA410\n"
    ".type func_001BA410, %function\n"
    "func_001BA410:\n"
    "@ 0x001BA410: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A06000\n"
    ".word 0xE3530002\n"
    ".word 0xE5910004\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07001\n"
    ".word 0xE5905004\n"
    ".word 0x0A00000B\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11AC35\n"
    ".word 0xE1A02000\n"
    ".word 0xE3A03000\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00005\n"
    ".word 0xEB11830C\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFD6215\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE2840008\n"
    ".word 0xEB11AC29\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00004\n"
    ".word 0xEB11AC25\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A03008\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00005\n"
    ".word 0xEB1182FC\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEBFD6205\n"
    ".word 0xE320F000\n"
    ".word 0xE320F000\n"
    ".word 0xEAFFFFEC\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001BA410, . - func_001BA410\n");
