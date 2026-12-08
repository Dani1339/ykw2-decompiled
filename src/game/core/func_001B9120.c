/**
 * @file func_001B9120.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B9120
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B9120\n"
    ".type func_001B9120, %function\n"
    "func_001B9120:\n"
    "@ 0x001B9120: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A08000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A07001\n"
    ".word 0xE5905000\n"
    ".word 0xE2820008\n"
    ".word 0xEB11B155\n"
    ".word 0xE6FF6070\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00004\n"
    ".word 0xEB11B0D2\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB12E07D\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A00005\n"
    ".word 0xEB029101\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD66CD\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001B9120, . - func_001B9120\n");
