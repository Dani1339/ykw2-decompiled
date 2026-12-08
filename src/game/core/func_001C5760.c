/**
 * @file func_001C5760.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C5760
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C5760\n"
    ".type func_001C5760, %function\n"
    "func_001C5760:\n"
    "@ 0x001C5760: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE5910004\n"
    ".word 0xE1A05001\n"
    ".word 0xE5906000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB117F46\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB12AEF1\n"
    ".word 0xE3500000\n"
    ".word 0x0A000005\n"
    ".word 0xEB12BD4B\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB118000\n"
    ".word 0xE3A01001\n"
    ".word 0xEA000004\n"
    ".word 0xED9F0A07\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB117FFA\n"
    ".word 0xE3A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD3539\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0x00000000\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C5760, . - func_001C5760\n");
