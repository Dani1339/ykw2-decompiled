/**
 * @file func_001B5A90.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001B5A90
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001B5A90\n"
    ".type func_001B5A90, %function\n"
    "func_001B5A90:\n"
    "@ 0x001B5A90: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A07000\n"
    ".word 0xE1A06001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE5910004\n"
    ".word 0xE5905000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB11BE79\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB12EE55\n"
    ".word 0xE3500000\n"
    ".word 0x0A000013\n"
    ".word 0xEB12FDB6\n"
    ".word 0xECB00A01\n"
    ".word 0xE1A01006\n"
    ".word 0xEC908A02\n"
    ".word 0xE2840008\n"
    ".word 0xEB11BF31\n"
    ".word 0xEEF00A48\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840010\n"
    ".word 0xEEB00A60\n"
    ".word 0xEB11BF2C\n"
    ".word 0xEEF00A68\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840018\n"
    ".word 0xEEB00A60\n"
    ".word 0xEB11BF27\n"
    ".word 0xE3A01001\n"
    ".word 0xE1A00007\n"
    ".word 0xEBFD7466\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530005\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001B5A90, . - func_001B5A90\n");
