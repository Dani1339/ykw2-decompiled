/**
 * @file func_001F704C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F704C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F704C\n"
    ".type func_001F704C, %function\n"
    "func_001F704C:\n"
    "@ 0x001F704C: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10B90D\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11E8B6\n"
    ".word 0xE1B07000\n"
    ".word 0xE2451001\n"
    ".word 0xE2866008\n"
    ".word 0x0A000001\n"
    ".word 0xE3510002\n"
    ".word 0x2A000001\n"
    ".word 0xE3A00000\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE1A01004\n"
    ".word 0xE2860008\n"
    ".word 0xEB11F0E3\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB11F12A\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A00007\n"
    ".word 0xEB0079E1\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001F704C, . - func_001F704C\n");
