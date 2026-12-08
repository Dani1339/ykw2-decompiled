/**
 * @file func_001F0000.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001F0000
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001F0000\n"
    ".type func_001F0000, %function\n"
    "func_001F0000:\n"
    "@ 0x001F0000: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04000\n"
    ".word 0xE1A05003\n"
    ".word 0xE1A07002\n"
    ".word 0xE1A06001\n"
    ".word 0xE1A00002\n"
    ".word 0xEB10D51F\n"
    ".word 0xE5961004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB1204F9\n"
    ".word 0xE2452001\n"
    ".word 0xE1B08000\n"
    ".word 0x13520000\n"
    ".word 0xE2871008\n"
    ".word 0xE3A05000\n"
    ".word 0x0A00000F\n"
    ".word 0xE5960004\n"
    ".word 0xE5906000\n"
    ".word 0xE1A00001\n"
    ".word 0xEB120CA2\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00006\n"
    ".word 0xEB1208CF\n"
    ".word 0xE1B01000\n"
    ".word 0x0A000006\n"
    ".word 0xE1A00008\n"
    ".word 0xEB00947D\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00004\n"
    ".word 0xEBFC8B0B\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE1A00005\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530000\n"
    ".word 0x03A00000\n"
    ".word 0x012FFF1E\n"
    ".size func_001F0000, . - func_001F0000\n");
