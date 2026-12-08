/**
 * @file func_003E6628.c
 * @brief Exact byte stream for a compiler-blocked function.
 * @address 0x003E6628
 *
 * Preserved as an exact ARM byte stream. The available ARMCC builds
 * could not reproduce this function's register allocation/scheduling,
 * so it uses the same byte-exact fallback as *_catalog_Expanded*.c.
 */
__asm__(
    ".text\n"
    ".arm\n"
    ".global func_003E6628\n"
    ".type func_003E6628, %function\n"
    "func_003E6628:\n"
    "@ 0x003E6628: exact byte stream\n"
    ".word 0xE92D4010\n"
    ".word 0xE1A04000\n"
    ".word 0xE5910000\n"
    ".word 0xE3500000\n"
    ".word 0x15D10002\n"
    ".word 0x11B01220\n"
    ".word 0x0A000008\n"
    ".word 0xE3510001\n"
    ".word 0x1A000006\n"
    ".word 0xE200000F\n"
    ".word 0xEB06FAC8\n"
    ".word 0xE1B01000\n"
    ".word 0x4A000002\n"
    ".word 0xE1A00004\n"
    ".word 0xE8BD4010\n"
    ".word 0xEAF9F1FB\n"
    ".word 0xE3E00000\n"
    ".word 0xE8BD8010\n"
    ".size func_003E6628, . - func_003E6628\n");
