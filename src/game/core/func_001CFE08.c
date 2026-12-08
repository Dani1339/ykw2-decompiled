/**
 * @file func_001CFE08.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001CFE08
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001CFE08\n"
    ".type func_001CFE08, %function\n"
    "func_001CFE08:\n"
    "@ 0x001CFE08: exact byte stream\n"
    ".word 0xE92D43F8\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A08000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A06001\n"
    ".word 0xE5907000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB115628\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A03001\n"
    ".word 0xE1A02001\n"
    ".word 0xE58D1000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEB1101C9\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE2441001\n"
    ".word 0xE58D1000\n"
    ".word 0xE2853008\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A01007\n"
    ".word 0xEBFFCEF2\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD0B8E\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD83F8\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001CFE08, . - func_001CFE08\n");
