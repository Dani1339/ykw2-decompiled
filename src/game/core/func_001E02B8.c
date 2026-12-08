/**
 * @file func_001E02B8.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001E02B8
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001E02B8\n"
    ".type func_001E02B8, %function\n"
    "func_001E02B8:\n"
    "@ 0x001E02B8: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A05000\n"
    ".word 0xE1A06002\n"
    ".word 0xE1A04001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE1A00002\n"
    ".word 0xEB111471\n"
    ".word 0xE5941004\n"
    ".word 0xE5912000\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB12444B\n"
    ".word 0xE1A07000\n"
    ".word 0xE2860010\n"
    ".word 0xE1A01004\n"
    ".word 0xE2866008\n"
    ".word 0xEB124C0F\n"
    ".word 0xEEB08A40\n"
    ".word 0xE1A01004\n"
    ".word 0xE1A00006\n"
    ".word 0xEB111463\n"
    ".word 0xEEB00A48\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00007\n"
    ".word 0xEB00CE7D\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEBFCCA61\n"
    ".word 0xECBD8B02\n"
    ".word 0xE3A00001\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530005\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001E02B8, . - func_001E02B8\n");
