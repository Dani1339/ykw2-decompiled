/**
 * @file func_003E7018.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003E7018
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E7018\n"
    ".type func_003E7018, %function\n"
    "func_003E7018:\n"
    "@ 0x003E7018: exact byte stream\n"
    ".word 0xE92D4070\n"
    ".word 0xE1A06000\n"
    ".word 0xE1A04003\n"
    ".word 0xED2D8B02\n"
    ".word 0xEEB08A40\n"
    ".word 0xE5910000\n"
    ".word 0xE1A05002\n"
    ".word 0xE3500000\n"
    ".word 0x0A000010\n"
    ".word 0xE5D10002\n"
    ".word 0xE1B01220\n"
    ".word 0x0A00000C\n"
    ".word 0xE3510001\n"
    ".word 0x1A00000A\n"
    ".word 0xE200000F\n"
    ".word 0xEB06F847\n"
    ".word 0xE1B01000\n"
    ".word 0x4A000006\n"
    ".word 0xEEB00A48\n"
    ".word 0xECBD8B02\n"
    ".word 0xE1A03004\n"
    ".word 0xE1A02005\n"
    ".word 0xE1A00006\n"
    ".word 0xE8BD4070\n"
    ".word 0xEAF9F07C\n"
    ".word 0xE3A00000\n"
    ".word 0xECBD8B02\n"
    ".word 0xE8BD8070\n"
    ".size func_003E7018, . - func_003E7018\n");
