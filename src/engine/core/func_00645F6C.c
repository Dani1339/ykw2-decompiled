/**
 * @file func_00645F6C.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x00645F6C
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_00645F6C\n"
    ".type func_00645F6C, %function\n"
    "func_00645F6C:\n"
    "@ 0x00645F6C: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xED2D8B02\n"
    ".word 0xEEF08A40\n"
    ".word 0xE5910000\n"
    ".word 0xED9F8A11\n"
    ".word 0xE3500000\n"
    ".word 0x15D10002\n"
    ".word 0x11B01220\n"
    ".word 0x0A00000A\n"
    ".word 0xE3510001\n"
    ".word 0x1A000008\n"
    ".word 0xE200000F\n"
    ".word 0xEBFD7C74\n"
    ".word 0xE1B01000\n"
    ".word 0x4A000004\n"
    ".word 0xEEB00A68\n"
    ".word 0xECBD8B02\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAFFB065\n"
    ".word 0xEEB00A48\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8010\n"
    ".word 0x00000000\n"
    ".size func_00645F6C, . - func_00645F6C\n");
