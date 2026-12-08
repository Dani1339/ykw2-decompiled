/**
 * @file func_001F70D8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F70D8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F70D8\n"
    ".type func_001F70D8, %function\n"
    "func_001F70D8:\n"
    "@ 0x001F70D8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A04001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10B8EA\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11E8C4\n"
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
    ".word 0xEB11F0C0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB11F107\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A00007\n"
    ".word 0xEB0079BE\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".size func_001F70D8, . - func_001F70D8\n");
