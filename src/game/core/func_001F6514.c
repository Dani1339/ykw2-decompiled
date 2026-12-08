/**
 * @file func_001F6514.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F6514
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F6514\n"
    ".type func_001F6514, %function\n"
    "func_001F6514:\n"
    "@ 0x001F6514: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A04001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10BBDA\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11EB83\n"
    ".word 0xE1B07000\n"
    ".word 0xE2455001\n"
    ".word 0xE2866008\n"
    ".word 0x0A00000E\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB11F376\n"
    ".word 0xEEB08A40\n"
    ".word 0xE3550001\n"
    ".word 0xE3A01000\n"
    ".word 0x9A000003\n"
    ".word 0xE1A01004\n"
    ".word 0xE2860008\n"
    ".word 0xEB10BC46\n"
    ".word 0xE1A01000\n"
    ".word 0xEEB00A48\n"
    ".word 0xE1A00007\n"
    ".word 0xEB007C39\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001F6514, . - func_001F6514\n");
