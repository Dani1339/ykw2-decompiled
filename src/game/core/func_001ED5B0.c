/**
 * @file func_001ED5B0.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001ED5B0
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001ED5B0\n"
    ".type func_001ED5B0, %function\n"
    "func_001ED5B0:\n"
    "@ 0x001ED5B0: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A06001\n"
    ".word 0xE5904000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10DFB2\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEB1079E5\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000C\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A01006\n"
    ".word 0xE2850008\n"
    ".word 0xEB12178F\n"
    ".word 0xE1A01000\n"
    ".word 0xE59408B8\n"
    ".word 0xE3C00008\n"
    ".word 0xE1800181\n"
    ".word 0xE58408B8\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFC95A6\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".size func_001ED5B0, . - func_001ED5B0\n");
