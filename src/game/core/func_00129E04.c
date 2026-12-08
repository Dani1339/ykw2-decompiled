/**
 * @file func_00129E04.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00129E04
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00129E04\n"
    ".type func_00129E04, %function\n"
    "func_00129E04:\n"
    "@ 0x00129E04: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE3A03008\n"
    ".word 0xE4801024\n"
    ".word 0xE59F101C\n"
    ".word 0xE3A0200C\n"
    ".word 0xFAFF5929\n"
    ".word 0xE2403024\n"
    ".word 0xE1A00003\n"
    ".word 0xEB0040B0\n"
    ".word 0xE1A00003\n"
    ".word 0xE8BD8010\n"
    ".word 0x007FD4A4\n"
    ".word 0x0013A150\n"
    ".word 0xED9F0A05\n"
    ".word 0xE3E02000\n"
    ".word 0xED800A00\n"
    ".word 0xE3A01001\n"
    ".word 0xE1C020B4\n"
    ".word 0xE5C01006\n"
    ".word 0xE12FFF1E\n"
    ".word 0x00000000\n"
    ".word 0xE3A01000\n"
    ".word 0xED9F0A0B\n"
    ".word 0xE5801000\n"
    ".word 0xED800A01\n"
    ".word 0xED800A02\n"
    ".word 0xED800A03\n"
    ".word 0xED800A04\n"
    ".word 0xED800A05\n"
    ".word 0xED800A06\n"
    ".word 0xE3E02000\n"
    ".word 0xE3A01001\n"
    ".word 0xE1C021BC\n"
    ".word 0xE5C0101E\n"
    ".word 0xE12FFF1E\n"
    ".word 0x00000000\n"
    ".size func_00129E04, . - func_00129E04\n");
