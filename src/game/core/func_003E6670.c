/**
 * @file func_003E6670.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003E6670
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E6670\n"
    ".type func_003E6670, %function\n"
    "func_003E6670:\n"
    "@ 0x003E6670: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xED2D8B02\n"
    ".word 0xE5910000\n"
    ".word 0xED9F8A10\n"
    ".word 0xE3500000\n"
    ".word 0x15D10002\n"
    ".word 0x11B01220\n"
    ".word 0x0A000009\n"
    ".word 0xE3510001\n"
    ".word 0x1A000007\n"
    ".word 0xE200000F\n"
    ".word 0xEB06FAB4\n"
    ".word 0xE1B01000\n"
    ".word 0x4A000003\n"
    ".word 0xECBD8B02\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF9F1F4\n"
    ".word 0xEEB00A48\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8010\n"
    ".word 0xBF800000\n"
    ".size func_003E6670, . - func_003E6670\n");
