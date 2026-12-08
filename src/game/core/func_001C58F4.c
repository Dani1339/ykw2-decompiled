/**
 * @file func_001C58F4.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x001C58F4
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_001C58F4\n"
    ".type func_001C58F4, %function\n"
    "func_001C58F4:\n"
    "@ 0x001C58F4: exact byte stream\n"
    ".word 0xE92D41F0\n"
    ".word 0xE1A04002\n"
    ".word 0xE1A08000\n"
    ".word 0xE1A06001\n"
    ".word 0xED2D8B02\n"
    ".word 0xE5910004\n"
    ".word 0xE5905000\n"
    ".word 0xE1A00002\n"
    ".word 0xEB117EE0\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00005\n"
    ".word 0xEB12AE8B\n"
    ".word 0xE1B05000\n"
    ".word 0x0A000013\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840018\n"
    ".word 0xEB117F57\n"
    ".word 0xE6AF7070\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840010\n"
    ".word 0xEB12B67C\n"
    ".word 0xEEB08A40\n"
    ".word 0xE1A01006\n"
    ".word 0xE2840008\n"
    ".word 0xEB12B678\n"
    ".word 0xEEF00A48\n"
    ".word 0xE3A02000\n"
    ".word 0xE1A01007\n"
    ".word 0xE1A00005\n"
    ".word 0xEB116F2D\n"
    ".word 0xE1A01000\n"
    ".word 0xE1A00008\n"
    ".word 0xEBFD34CD\n"
    ".word 0xE3A00001\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD81F0\n"
    ".word 0xE3530002\n"
    ".word 0x33A00000\n"
    ".word 0x312FFF1E\n"
    ".size func_001C58F4, . - func_001C58F4\n");
