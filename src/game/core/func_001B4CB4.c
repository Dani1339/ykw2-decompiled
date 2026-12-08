/**
 * @file func_001B4CB4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B4CB4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B4CB4\n"
    ".type func_001B4CB4, %function\n"
    "func_001B4CB4:\n"
    "@ 0x001B4CB4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A05001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE5910004\n"
    ".word 0xE5906000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11C1F0\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB12F19B\n"
    ".word 0xE3500000\n"
    ".word 0x0A00000E\n"
    ".word 0xEB130011\n"
    ".word 0xED900A00\n"
    ".word 0xED908A01\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840008\n"
    ".word 0xEB11C2A8\n"
    ".word 0xEEF00A48\n"
    ".word 0xE1A01005\n"
    ".word 0xE2840010\n"
    ".word 0xEEB00A60\n"
    ".word 0xEB11C2A3\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD77E2\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530004\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001B4CB4, . - func_001B4CB4\n");
