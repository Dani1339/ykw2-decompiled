/**
 * @file func_001E4600.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E4600
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E4600\n"
    ".type func_001E4600, %function\n"
    "func_001E4600:\n"
    "@ 0x001E4600: exact byte stream\n"
    ".word 0xE92D43F8\n"
    ".word 0xE1A04003\n"
    ".word 0xE1A05002\n"
    ".word 0xE1A08000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A06001\n"
    ".word 0xE5907000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11042A\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A03001\n"
    ".word 0xE1A02001\n"
    ".word 0xE58D1000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEB10AFCB\n"
    ".word 0xE3500000\n"
    ".word 0x0A000009\n"
    ".word 0xE2441001\n"
    ".word 0xE58D1000\n"
    ".word 0xE2853008\n"
    ".word 0xE1A02006\n"
    ".word 0xE1A01007\n"
    ".word 0xEBFFE1DF\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFCB990\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD83F8\n"
    ".size func_001E4600, . - func_001E4600\n");
