/**
 * @file func_001D378C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001D378C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001D378C\n"
    ".type func_001D378C, %function\n"
    "func_001D378C:\n"
    "@ 0x001D378C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11473C\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB127716\n"
    ".word 0xE3500000\n"
    ".word 0xE2451001\n"
    ".word 0xE2866008\n"
    ".word 0x0A00000B\n"
    ".word 0xE3510000\n"
    ".word 0x03A00000\n"
    ".word 0x0A000008\n"
    ".word 0xEB115129\n"
    ".word 0xE1A02000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB1147FE\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFCFD2D\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001D378C, . - func_001D378C\n");
